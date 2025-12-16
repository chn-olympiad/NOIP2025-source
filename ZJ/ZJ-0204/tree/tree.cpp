#include <bits/stdc++.h>
using namespace std;
const int N = 1000;
int n, m;
int dn = 0, dfn[N], siz[N], f[N][N], g[N][N];
int idx = 0, h[N], e[N], ne[N];
void add(int u, int v) {
	e[++idx] = v, ne[idx] = h[u], h[u] = idx;
}
void dfs(int u) {
	dfn[u] = ++dn;
	siz[u] = 1;
	int maxs = 0;
	for(int i = h[u]; i; i = ne[i]) {
		int v = e[i];
		dfs(v);
		siz[u] += siz[v];
	}
	f[u][0] = 0;
	g[u][0] = 0;
	if(!h[u]) {
		f[u][1] = 0;
		g[u][1] = 1;
	}
	for(int i = h[u]; i; i = ne[i]) {
		int v = e[i];
		for(int j = siz[u]; j >= 1; j--) {
			if(f[u][j] != -1) f[u][j] += g[v][j];
			if(j - siz[v] >= 0 && f[u][j - siz[v]] != -1) f[u][j] = max(f[u][j], f[u][j - siz[v]]);
			if(j <= siz[v]) f[u][j] = max(f[u][j], g[v][j]);
			if(f[v][j - 1] != -1) f[u][j] = max(f[u][j], f[v][j - 1] + (j - 1) + g[u][j]);
		}
		for(int j = 1; j <= siz[u]; j++) g[u][j] = max(g[u][i - 1], f[u][i]);
		
	}
	for(int i = 1; i <= siz[u]; i++) g[u][i] = max(g[u][i - 1], f[u][i] + i);
	g[u][siz[u] + 1] = g[u][siz[u]];
}

void init() {
	idx = dn = 0;
	memset(f, -1, sizeof(f));
	memset(g, 0, sizeof(g));
	memset(h, 0, sizeof(h));
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int t;
	cin >> t;
	while(t--) {
		cin >> n >> m;
		init();
		for(int i = 2; i <= n; i++) {
			int p;
			cin >> p;
			add(p, i);
		}
		
		if(m == 0) {
			cout << "1" << endl;
		}else if(m == 1) {
			cout << n + 1 << endl;
		}else {
			dfs(1);
			cout << g[1][n] << endl;
		}
	}
	return 0;
}
