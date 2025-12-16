#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 8005, M = 805;
bool o1;
vector<int> f[N], g[N];
int n, m, dep[N];
vector<int> vec[N];
int res[N], fa[N];
void dfs(int u) {
	for (int v : vec[u]) dep[v] = dep[u] + 1, dfs(v);
}
int siz[N];
inline void merge(int u, int v) {
	vector<int> nf(siz[u] + siz[v] + 1), ng(siz[u] + siz[v] + 1);
	for (int i = 0; i <= siz[u] + siz[v]; i++) nf[i] = ng[i] = -0x3f3f3f3f;
	for (int i = 0; i <= siz[u]; i++)
		for (int j = 0; j <= siz[v]; j++) {
			nf[i + j] = max(nf[i + j], f[u][i] + f[v][j]);
			ng[i + j] = max(ng[i + j], g[u][i] + f[v][j]);
			nf[j] = max(nf[j], g[u][i] + f[v][j]);
			nf[i] = max(nf[i], f[u][i] + g[v][j]);
			ng[i] = max(ng[i], g[u][i] + g[v][j]);
			ng[i + j] = max(ng[i + j], f[u][i] + g[v][j]);
		}
	f[u] = nf, g[u] = ng;
	vector<int> sa, sb;
	swap(sa, f[v]), swap(sb, g[v]);
	siz[u] += siz[v];
}
void dp(int u) {
	f[u].resize(2), g[u].resize(2);
	f[u][0] = g[u][0] = 0;
	siz[u] = 1, f[u][1] = g[u][1] = 0;

	for (int v : vec[u]) {
		dp(v), merge(u, v);
	}
	for (int i = 0; i <= siz[u]; i++) g[u][i] += i, g[u][i] = max(g[u][i], f[u][i]), f[u][0] = max(f[u][0], g[u][i]);
}
inline void work() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) vec[i].clear();
	for (int u = 2, v; u <= n; u++) cin >> v, vec[v].push_back(u), fa[u] = v;
	dfs(1), dep[1] = 0;
	dp(1);
	cout << *max_element(g[1].begin(), g[1].end()) << endl;
}
bool o2;
int main() {
	cerr << (&o2 - &o1) / 1048576. << endl; 
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	int T;
	cin >> T;
	while (T--) work();
	cerr << double(clock()) / CLOCKS_PER_SEC << endl;
	return 0;
}
/*
1
5 2
1 1 2 2

1
7 2
1 1 2 2 2 3
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/