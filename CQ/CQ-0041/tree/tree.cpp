#include<bits/stdc++.h>
#define ll long long
#define rep(i, x, y) for(int i = (x); i <= (y); ++i)
#define drep(i, x, y) for(int i = (x); i >= (y); --i)
#define pb push_back
#define fastio ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)
#define pii pair<int, int>
#define fi first
#define se second
#define ALL(x) (x).begin(), (x).end()
using namespace std;

inline void Fin(string s) { freopen((s + ".in").c_str(), "r", stdin); }
inline void Fout(string s) { freopen((s + ".out").c_str(), "w", stdout); }
const int N = 365;
int n, m, fa[N], siz[N], f[N][N][N], tmp[N][N];
vector<int> G[N];
inline void cmax(int &x, int y) { x = (x < y ? y : x); }
inline void clear(int n) {
	rep(i, 0, n + 1) __builtin_memset(tmp[i], -0x3f, (n + 1) << 2); 
}
inline void dfs(int u) {
	siz[u] = 1;
	f[u][0][1] = 0;
	for(int v : G[u]) {
		dfs(v);
		clear(siz[u] + siz[v]);
		rep(i, 0, siz[u]) {
			rep(x, 0, siz[u]) {
				if(f[u][i][x] < 0) continue;
				rep(j, 0, siz[v]) {
					rep(y, 0, siz[v]) {
						if(f[v][j][y] < 0) continue;
						cmax(tmp[max(i, j)][x + y], f[u][i][x] + f[v][j][y]);
					}
				}
			}
		}
		siz[u] += siz[v];
		rep(i, 0, siz[u] + 1) __builtin_memcpy(f[u][i], tmp[i], (siz[u] + 1) << 2);
	}
	rep(j, 1, siz[u]) rep(i, 0, siz[u] + 1) {
		if(f[u][i][j] < 0) continue;
		rep(k, 1, j) cmax(f[u][i + k][j - k], f[u][i][j]);
	}
	rep(i, 0, siz[u] + 1) rep(j, 0, siz[u]) f[u][i][j] += i; 
//	rep(i, 0, siz[u]) rep(j, 0, siz[u]) {
//		if(f[u][i][j] > 0) {
//			cout << "f : " << u << ' ' << i << ' ' << j << " = " << f[u][i][j] << '\n';
//		}
//	}
//	rep(i, 0, siz[u]) {
//		cout << "f : " << u << ' ' << i << " = " << f[u][i] << '\n'; 
//	}
}
inline void solve() {
	cin >> n >> m; rep(i, 1, n) G[i].clear();
	rep(i, 2, n) cin >> fa[i], G[fa[i]].pb(i);
	rep(i, 1, n) rep(j, 0, n + 1) __builtin_memset(f[i][j], -0x3f, (n + 1) << 2);
	dfs(1); int ans = 0; rep(i, 0, n + 1) ans = max(ans, f[1][i][0]); cout << ans << '\n';
}
int main() {
	Fin("tree"), Fout("tree");
	int T; fastio; cin >> T;
	while(T--) solve();
	return 0;
}
