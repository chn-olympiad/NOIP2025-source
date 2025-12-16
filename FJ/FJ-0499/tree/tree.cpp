#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 5e3 + 5, M = (1 << 20);
int t, n, m, p[N], ans, a[N], b[N], g[M];
vector<int> e[N];
void dfs2(int u) {
	b[u] = (1 << a[u]);
	for (int v : e[u]) {
		dfs2(v), b[u] |= b[v];
	}
}
int get() {
	dfs2(1); int cnt = 0;
	for (int i = 1; i <= n; i++) cnt += g[b[i]];
	return cnt; 
}
void dfs(int x) {
	if(x == n + 1) { ans = max(ans, get()); return; }
	for (int i = 0; i < n; i++) { a[x] = i, dfs(x + 1); }
}
void solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) e[i].clear();
	for (int i = 2; i <= n; i++) cin >> p[i], e[p[i]].push_back(i);
	ans = 0; dfs(1);
	cout << ans << '\n';
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	for (int i = 0; i < M; i++) {
		g[i] = -1;
		for (int j = 0; j <= 19; j++) {
			if(!(i & (1 << j))) { g[i] = j; break; }
		}
	}
	cin >> t;
	while(t --) solve();
	return 0;
}


