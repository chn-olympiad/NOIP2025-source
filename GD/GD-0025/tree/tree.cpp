#include <bits/stdc++.h>
#define finf 0xcfcfcfcf
using namespace std;
template<typename T> inline void tmin(T& x, T y){x = min(x, y);}
template<typename T> inline void tmax(T& x, T y){x = max(x, y);}
const int N = 405;vector<int> to[N];
int t, n, m, fa[N], sz[N], f[N][N][N], sf[N][N][N], g[N][2], ng[N][2], ans;
void dp(int u){sz[u] = 1;
	for (int i = 0;i <= n;i ++)
	for (int j = 0;i + j <= n;j ++) f[u][i][j] = sf[u][i][j] = finf;
	for (int v : to[u]) dp(v), sz[u] += sz[v];
	for (int i = 0, sp;i <= sz[u];i ++){
		memset(g, 0xcf, sizeof(g)), g[sp = 1][!i] = 0;
		for (int v : to[u]){
			for (int j = 1;j <= sp;j ++) for (int x : {0, 1}) if (g[j][x] >= 0)
			for (int k = 0;k <= sz[v];k ++){
				if (i) tmax(ng[j + k][x], g[j][x] + sf[v][min(i - 1, sz[v] - k)][k]);
				tmax(ng[j + k][1], g[j][x] + f[v][i][k]);
			}sp += sz[v];
			for (int j = 1;j <= sp;j ++) for (int x : {0, 1}) g[j][x] = ng[j][x], ng[j][x] = finf;
		}
		for (int j = 1;j <= sp;j ++) f[u][i][j] = g[j][1];
	}
	for (int i = 0;i < sz[u];i ++)
	for (int j = 1;i + j <= sz[u];j ++) tmax(f[u][i + 1][j - 1], f[u][i][j]);
	for (int i = 0;i <= sz[u];i ++)
	for (int j = 0;i + j <= sz[u];j ++) f[u][i][j] += i, sf[u][i][j] = f[u][i][j];
	for (int i = 1;i <= sz[u];i ++)
	for (int j = 0;i + j <= sz[u];j ++) tmax(sf[u][i][j], sf[u][i - 1][j]);
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> t, memset(ng, 0xcf, sizeof(ng));
	while (t --){cin >> n >> m;
		for (int i = 1;i <= n;i ++) to[i].clear();
		for (int i = 2;i <= n;i ++) cin >> fa[i], to[fa[i]].push_back(i);
		dp(1), cout << sf[1][n][0] << '\n';
	}
}