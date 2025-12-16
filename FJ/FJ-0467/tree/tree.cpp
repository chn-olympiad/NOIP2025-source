#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 8010;
int n, m, a[N], ans = 0, t[N];
bitset<N> f[N];
vector<int> e[N];
void dfs(int u) {
	f[u][a[u]] = 1;
	for (auto v : e[u]) {
		dfs(v);
		f[u] |= f[v];
	}
	for (int i = 0; i <= n; i++)
		if (!f[u][i]) return t[u] = i, void();
}
void fun(int k) {
	if (k == n + 1) {
		for (int i = 1; i <= n; i++) t[i] = 0, f[i].reset();
		dfs(1);
		int res = 0;
		for (int i = 1; i <= n; i++) res += t[i];
		ans = max(ans, res);
		return;
	}
	for (int i = 0; i < n; i++) {
		a[k] = i;
		fun(k + 1);
	}
}
void solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) e[i].clear(), a[i] = 0;
	for (int i = 2, p; i <= n; i++) cin >> p, e[p].push_back(i);
	if (m == 1) return cout << n + 1 << "\n", void();
	ans = 0, fun(1);
	cout << ans << "\n";
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin.tie(0) -> sync_with_stdio(0);
	int T; cin >> T;
	while (T--) solve();
	return 0;
}

