#include <bits/stdc++.h>
using namespace std;
using LL = long long;
using ULL = unsigned long long;
constexpr int maxn = 8000;
int n, m;
int p[maxn + 10], deg[maxn + 10];
int dep[maxn + 10], a[maxn + 10];
vector<int> e[maxn + 10];
LL ans = 0;
void dfs(int u) {
	bool flag = false;
	for (int v : e[u]) {
		flag = true;
		dfs(v);
		a[u] = max(a[u], a[v] + 1);
	}
	if (flag) ans += a[u] + 1;
}
void solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) e[i].clear(), deg[i] = dep[i] = 0;
	for (int i = 2; i <= n; ++i) cin >> p[i], e[p[i]].emplace_back(i);
	for (int i = 2; i <= n; ++i) {
		if (e[i].size() == 0) ++deg[p[i]];
		dep[i] = dep[p[i]] + 1;
	}
	queue<int> q;
	for (int i = 1; i <= n; ++i) if (e[i].size() == 0) q.push(i);
	ans = 0;
	while (!q.empty()) {
		int to = q.front(); q.pop();
		a[to] = deg[p[to]] - 1;
		deg[p[to]]--;
		if (a[to] == 0) ++ans;
	}
	dfs(1);
	cout << ans << "\n"; 
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int T; cin >> T;
	while (T--) solve();
	return 0;
}

