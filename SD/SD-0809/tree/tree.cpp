#include <bits/stdc++.h>
using namespace std;
const int N = 20;
int t, n, m, ans, a[N];
vector<int> g[N];
int vis[N]
;void dfs2(int u, int fa, int rt) {
	vis[a[u]] = rt;
	for (int v : g[u]) {
		if (v != fa)
		dfs2(v, u, rt);
	}
}
void dfs(int k) {
	if (k > n) {
		int res = 0;
		for (int i = 1; i <= n; i++) {
			dfs2(i, 0, i);
			for (int j = 0; j <= n; j++) {
				if (vis[j] != i) {
					res += j;
					break;
				}
			}
		}
		ans = max(ans, res);
		return;
	}
	for (int i = 0; i < n; i++) {
		a[k] = i;
		dfs(k + 1);
	}
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	cin >> t;
	while (t--) {
		for (int i = 0; i <= n; i++) {
			vis[i] = 0;
		}
		cin >> n >> m;
		for (int i = 1; i <= n; i++) {
			g[i].clear();
		}
		for (int i = 2; i <= n; i++) {
			int fa;
			cin >> fa;
			g[fa].push_back(i);
		}
		ans = 0;
		dfs(1);
		cout << ans << '\n';
	}
	return 0;
}
