#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 8005, M = 805; 
int f[N][M], n, m, dep[N];
vector<int> vec[N];
int res[N], fa[N];
void dfs(int u) {
	for (int v : vec[u]) dep[v] = dep[u] + 1, dfs(v);
}
void calc(int rt, int u) {
	for (int i = 0; i <= dep[rt]; i++) res[i] += max(dep[u] - dep[rt], i); 
	if (!vec[u].size()) {
		for (int i = 0; i <= dep[rt]; i++) f[rt][i] = max(f[rt][i], res[i]);
		for (int i = 0; i <= dep[rt]; i++) res[i] -= max(dep[u] - dep[rt], i); 
		return;
	}
	for (int v : vec[u])
		for (int i = 0; i <= dep[rt]; i++) res[i] += f[v][max(i, dep[u] - dep[rt])];
	for (int v : vec[u]) {
		for (int i = 0; i <= dep[rt]; i++) res[i] -= f[v][max(i, dep[u] - dep[rt])];
		calc(rt, v);
		for (int i = 0; i <= dep[rt]; i++) res[i] += f[v][max(i, dep[u] - dep[rt])];
	}
	for (int v : vec[u])
		for (int i = 0; i <= dep[rt]; i++) res[i] -= f[v][max(i, dep[u] - dep[rt])];
	for (int i = 0; i <= dep[rt]; i++) res[i] -= max(dep[u] - dep[rt], i); 

}
inline void work() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) memset(f[i], 0, sizeof(f[i])), vec[i].clear();
	for (int u = 2, v; u <= n; u++) cin >> v, vec[v].push_back(u), fa[u] = v;
	dfs(1), dep[1] = 0;
	for (int i = n; i; i--) {
		memset(res, 0, sizeof(res));
		if (vec[fa[i]].size() != 1) calc(i, i);
	}
	cout << f[1][0] + n << endl;
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	int T;
	cin >> T;
	while (T--) work();
	cerr << double(clock()) / CLOCKS_PER_SEC << endl;
	return 0;
}