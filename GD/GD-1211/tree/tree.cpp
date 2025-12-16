#include <bits/stdc++.h>
using namespace std;
// tree
using ll = long long;
const int N = 8000 + 5;
int n, m, sz[N], h[N], p[N];
vector <int> e[N];
ll ans1;
void dfs1(int u) {
	sz[u] = 1;
	int mx = 0;
	for (int v : e[u]) {
		dfs1(v);
		sz[u] += sz[v];
		if (sz[v] > mx) 
			mx = sz[v], h[u] = v;
	}
}
void calc(int u) {
	ans1 += sz[u];
	if (h[u]) calc(h[u]);
}
void dfs2(int u) {
	if (h[u]) calc(h[u]), ans1 += sz[h[u]] + 1;
	else ans1 ++ ;
	for (auto v : e[u]) if (v != h[u]) dfs2(v);
}
void solve() {
	ans1 = 0;
	cin >> n >> m;
	for (int i = 1; i <= n; i ++ ) 
		p[i] = 0, sz[i] = 0, h[i] = 0;
	for (int i = 2; i <= n; i ++ )
		cin >> p[i], e[p[i]].push_back(i);
	dfs1(1); dfs2(1);
	cout << ans1 << '\n';
	for (int i = 1; i <= n; i ++ ) e[i].clear();
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	int t; 
	cin >> t; while (t -- ) solve();
	return 0;
} 
