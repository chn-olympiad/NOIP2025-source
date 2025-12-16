#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 8005;
int dep[N], fa[N], hson[N], sz[N], top[N], valRe[N], val[N];
vector<int> T[N];
int t, n, m;

void dfs1(int u, int f) {
	dep[u] = dep[f] + 1;
	fa[u] = f;
	sz[u] = 1;
	for (auto v : T[u]) {
		if (v == f) continue;
		dfs1(v, u);
		sz[u] += sz[v];
		if (sz[v] > hson[u]) {
			hson[u] = v;
		}
	}
}

void dfs2(int u, int t) {
	top[u] = t;
	if (hson[u]) dfs2(hson[u], t);
	for (auto v : T[u]) {
		if (v == fa[u] || v == hson[u]) continue;
		dfs2(v, v);
	}
}

int lca(int x, int y) {
	while (top[x] != top[y]) {
		if (dep[top[x]] < dep[top[y]]) swap(x, y);
		x = fa[top[x]];
	}
	return dep[x] < dep[y] ? x : y;
}

void dfs3(int u) {
	valRe[u] = sz[u] - 1;
	for (auto v : T[u]) {
		if (v == fa[u]) continue;
		dfs3(v);
		valRe[u] += valRe[v];
	}
}

void dfs4(int u) {
	auto rs = valRe[u] + 1;
	auto jc = dep[u] * (dep[u] - 1) /2;
	
	if (rs > jc) {
		val[u] = 
	}
}

void solve() {
	cin >> n >> m;
	
	for (int i = 0; i <= n; i++) {
		dep[i] = fa[i] = hson[i] = sz[i] = top[i] = val[i] = valRe[i] = 0;
		T[i].clear();
	}
	
	int tmp;
	for (int i = 2; i <= n; i++) {
		cin >> tmp;
		T[tmp].push_back(i);
	}
	
	dfs1(1, 0);
	dfs2(1, 1);
	dfs3(1);
	
	for (int i = 1; i <= n; i++) {
		cout << valRe[i] + 1 << " ";
		cout << dep[i] * (dep[i] - 1) /2 << endl;
	}
}

signed main() {
	cin >> t;
	while (t--) {
		solve();
	}
}
