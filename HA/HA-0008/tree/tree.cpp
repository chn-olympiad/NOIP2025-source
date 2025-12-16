#include <bits/stdc++.h>
using namespace std;
vector<int> g[10];
int n, m, ans, sum, fa[10], vl[10];
int dfs2(int p) {
	int S = 0;
	for (int ed : g[p]) {
		if (ed == fa[p]) continue;
		S |= dfs2(ed);
	}
	S |= (1 << vl[p]);
	for (int i = 0; i <= n; i++) {
		if (!((S >> i) & 1)) {
			sum += i;
			break;
		}
	}
	return S;
}
void dfs(int p) {
	if (p == n + 1) {
		sum = 0;
		dfs2(1);
		ans = max(ans, sum);
		return;
	}
	for (int i = 0; i < n; i++) {
		vl[p] = i;
		dfs(p + 1);
	}
}
void solve() {
	cin >> n >> m;
	ans = 0;
	for (int i = 1; i <= n; i++)
		g[i].clear();
	for (int i = 2; i <= n; i++) {
		cin >> fa[i];
		g[i].push_back(fa[i]);
		g[fa[i]].push_back(i);
	}
	dfs(1);
	cout << ans << "\n";
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T; cin >> T;
	while (T--) solve();
	return 0;
}
