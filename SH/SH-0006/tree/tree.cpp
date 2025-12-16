#include <bits/stdc++.h>
#define FOR(i, l, r) for (int i = (l); i <= (r); ++i)
#define ROF(i, r, l) for (int i = (r); i >= (l); --i)
#define PB push_back
#define MP make_pair
#define PII pair<int, int>
#define FI first
#define SE second
#define allc(v) (v).begin(), (v).end()
#define popc(x) __builtin_popcount((x))
#define SZ(v) (int)((v).size())
using namespace std;
using ll = long long;
using ld = long double;
using ull = unsigned long long;
template <typename A, typename B>
void chkmax(A &x, B y) {
	x = (x > y) ? x : y;
}
template <typename A, typename B>
void chkmin(A &x, B y) {
	x = (x < y) ? x : y;
}
bool Meb;
namespace lyl {
	const int N = 360 + 5;
	const int inf = 0x3f3f3f3f;
	int f[N][N][N], n, m, sz[N], g[N][N], p[N], d[N];
	vector<int> G[N];
	void dfs(int u, int fa) { 
		FOR (i, 0, sz[u]) {
			FOR (j, 0, sz[u]) {
				f[u][i][j] = 0;
			}
		}
		sz[u] = 0;
		d[u] = 0;
		for (int v: G[u]) {
			if (v == fa) continue;
			dfs(v, u);
			FOR (x, 0, sz[u] + sz[v]) {
				FOR (y, 0, sz[u] + sz[v]) g[x][y] = -inf;
			}
			FOR (x, 0, sz[u]) {
				FOR (y, 0, sz[v]) {
					int mx1 = -inf, mx2 = -inf;
					FOR (k, 0, sz[u]) chkmax(mx1, f[u][x][k]);
					FOR (k, 0, sz[v]) chkmax(mx2, f[v][y][k]);
					FOR (k, 0, sz[u]) chkmax(g[x + y][k], f[u][x][k] + mx2);
					FOR (k, 0, sz[v]) chkmax(g[x + y][k], f[v][y][k] + mx1);
				}
			}
			sz[u] += sz[v];
			FOR (x, 0, sz[u]) {
				FOR (y, 0, x) {
					f[u][x][y] = g[x][y];
				}
			}
		}
		FOR (x, 0, sz[u]) {
			FOR (k, 0, x) {
				chkmax(f[u][x + 1][k + 1], f[u][x][k]);
			}
		}
		++sz[u];
		FOR (x, 0, sz[u]) {
			FOR (k, 0, x) {
				f[u][x][k] += k;
			}
		}
	}
	void solve() {
		cin >> n >> m;
		FOR (i, 1, n) G[i].clear();
		FOR (i, 2, n) {
			cin >> p[i];
			G[p[i]].PB(i);
			G[i].PB(p[i]);
		}
		dfs(1, 0);
		int ans = -inf;
		FOR (x, 0, n) {
			FOR (y, 0, x) {
				chkmax(ans, f[1][x][y]);
			}
		}
		cout << ans << '\n'; 
	}
}
bool Mbe;
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	int T;
	cin >> T;
	while (T--) { 	
		lyl::solve();
	}
	cerr << "Space: " << abs(&Mbe - &Meb) / 1024.0 / 1024.0 << "MB\n";
	cerr << "Time: " << clock() * 1000.0 / CLOCKS_PER_SEC << "ms\n";
	return 0;
}
