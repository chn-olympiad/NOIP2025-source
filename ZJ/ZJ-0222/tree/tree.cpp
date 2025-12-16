#include <bits/stdc++.h>
#define int long long 

using namespace std;
const int N = 8e3 + 5;
struct Edge {
	int v, nxt;
} e[N << 1]; int hd[N], etot;
void add_edge(int u, int v) {
	e[++ etot] = (Edge){v, hd[u]}; hd[u] = etot;
} 
int sz[N];
void dfs(int u) {
	sz[u] = 1;
	for (int i = hd[u] ; i ; i = e[i].nxt) {
		int v = e[i].v; dfs(v); sz[u] += sz[v];
	}
} 
const int inf = 1e9;
int g[N][2][N]; // mex wei j gen wei i de zui da mex he
bool solve(int u) { 
	bool x = 1;
	for (int i = 0 ; i <= sz[u] ; i ++)
		g[u][0][i] = g[u][1][i] = -inf;
	g[u][0][0] = 0;
	for (int i = hd[u] ; i ; i = e[i].nxt) {
		int v = e[i].v; bool lst = solve(v);
		for (int j = 0 ; j <= sz[v] ; j ++) {
			// g[v][j]
			for (int k = sz[u] ; k >= sz[v] ; k --) 
				g[u][x][k] = max(g[u][x][k], g[u][x ^ 1][k - sz[v]]);
			for (int k = j ; k <= sz[u] ; k ++)
				g[u][x][k] = max(g[u][x][k], g[u][x ^ 1][k] + g[v][lst][j] + j); 
		}
		x = x ^ 1;
	}
	for (int k = sz[u] ; k >= 1 ; k --)
		g[u][x][k] = max(g[u][x][k], g[u][x ^ 1][k - 1]);
	return x;
}
signed main() {
	ios::sync_with_stdio(0); cin.tie(0), cout.tie(0);
	int T; cin >> T;
	while (T --) {
		int n, m; cin >> n >> m;
		for (int i = 2 ; i <= n ; i ++) {
			int l; cin >> l;
			add_edge(l, i);
		}
		dfs(1); bool id = solve(1);
		int res = 0;
		for (int i = 0 ; i <= n ; i ++) res = max(res, g[1][id][i] + i);
		cout << res << '\n';
	}
	return 0;
}
/*
1
5 2
1 1 2 2
*/