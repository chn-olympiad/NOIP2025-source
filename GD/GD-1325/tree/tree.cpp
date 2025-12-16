#include<bits/stdc++.h>
#define int long long
using namespace std;
int n, m, a[200010], ans, f[21][2000010], tmpp[21][2000010], w[2000010];
vector <int> v[200010], psb[200010];
bool vis[2000010];
void dfs1(int dad, int x) {
	for (int i = 0; i < n; i++) {
		psb[x].push_back((1ll << i));
		f[x][(1ll << i)] = w[(1ll << i)];
	}
	for (auto i : v[x]) {
		if (i == dad) continue;
		dfs1(x, i);
		vector <int> tmp;
		for (int j = 0; j < (1ll << n); j++) vis[j] = 0, tmpp[x][j] = 0;
		for (auto j : psb[x]) {
			for (auto k : psb[i]) {
				if (!vis[j | k]) {
					vis[j | k] = 1;
					tmp.push_back(j | k);
				}
				tmpp[x][j | k] = max(tmpp[x][j | k], f[x][j] - w[j] + f[i][k] + w[j | k]);
			}
		}
		psb[x] = tmp;
		for (auto j : psb[x]) {
			f[x][j] = tmpp[x][j];
		}
	}
}
void solve1() {
	for (int i = 1; i <= n; i++) {
		for (int j = 0; j < (1ll << n); j++) f[i][j] = 0;
	}
	ans = 0;
	for (int i = 1; i <= n; i++) psb[i].clear();
	dfs1(0, 1);
	for (auto i : psb[1]) {
		ans = max(ans, f[1][i]);
	}
	printf("%lld\n", ans);
}
void solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) v[i].clear();
	for (int i = 2, x; i <= n; i++) {
		scanf("%lld", &x);
		v[x].push_back(i);
		v[i].push_back(x);
	}
	if (n <= 20) {
		solve1();
		return ;
	}
}
signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T;
	for (int i = 0; i <= 2000000; i++) {
		for (int j = 0; j <= 30; j++) {
			if (!(i & (1ll << j))) {
				w[i] = j;
				break;
			}
		}
	}
	cin >> T;
	while (T--) {
		solve();
	}
}
