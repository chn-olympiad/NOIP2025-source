#include <bits/stdc++.h>
#define rep(i, l, r) for (int i = l; i <= r; i ++)
#define per(i, r, l) for (int i = r; i >= l; i --)

using namespace std;

const int maxn = 19;
int n, m, sz[maxn];
int f[maxn][1 << maxn], g[maxn][1 << maxn], mx[1 << maxn], pc[1 << maxn];
vector <int> e[maxn];
vector <int> it[maxn];
int main() {
	int T;
	cin >> T;
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	auto dfs = [&](auto &self, int x) -> void {
		sz[x] = 1;
		for (int i : it[1]) f[x][i] = 0;
		for (int y : e[x]) {
			self(self, y);
			rep(k, 1, sz[x]) for (int i : it[k]) g[x][i] = f[x][i];
			rep(k, 1, sz[x]) {
				for (int i : it[k]) {
					rep(kk, 1, sz[y]) {
							for (int j : it[kk]) {
								int t = i | j;
								g[x][t] = max(g[x][t], f[x][i] + f[y][j]);	
							}
						}
				}	
			}	
			sz[x] += sz[y];
			rep(k, 1, sz[x]) for (int i : it[k]) f[x][i] = g[x][i];
		}
		rep(k, 1, sz[x]) for (int i : it[k]) f[x][i] += mx[i]; 
	} ;
	while (T --) {
		cin >> n >> m;
		int L = (1 << n) - 1;
		rep(i, 0, n) it[i].clear();
		rep(i, 0, L) {
			mx[i] = n;
			pc[i] = 0;
			rep(j, 0, n - 1)
				if (!(i & (1 << j))) { mx[i] = j; break ; } 
			rep(j, 0, n - 1) 
				if ((i & (1 << j))) pc[i] ++;
			it[pc[i]].push_back(i);
		}
		rep(i, 1, n) { e[i].clear(); rep(j, 0, (1 << n) - 1) g[i][j] = f[i][j] = -1000000; }
		rep(i, 2, n) {
			int p; cin >> p;
			e[p].push_back(i);
		}
		dfs(dfs, 1);
		int ans = 0;
		rep(i, 1, n) {
			int r = 0;
			rep(j, 0, (1 << n) - 1) r = max(r, f[i][j]);
			ans = max(r, ans);
		}
		cout << ans << '\n';
	} 
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/

