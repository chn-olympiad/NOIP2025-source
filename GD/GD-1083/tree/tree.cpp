#include <bits/stdc++.h>
#define ll long long
#define N 8005
#define mod 998244353
using namespace std;
int T, n, m, p[N], du[N], f[N], dp[N], ans, dep[N];
vector<int> a[N];
queue<int> q;
void dfs(int u, int fa) {
	for (int v : a[u]) {
		if (v == fa) continue;
		dep[v] = dep[u] + 1;
		dfs(v, u);
	}
}
int main() {
	freopen("tree.in", "r", stdin), freopen("tree.out", "w", stdout);
	cin >> T;
	while (T--) {
		ans = 0;
		while (q.size()) q.pop();
		for (int i = 1; i <= n; i++) du[i] = f[i] = dep[i] = dp[i] = 0, a[i].clear();
		cin >> n >> m;
		for (int i = 2; i <= n; i++) cin >> p[i], du[p[i]]++, a[p[i]].push_back(i), a[i].push_back(p[i]);
		dfs(1, 1);
		for (int i = 1; i <= n; i++) if (!du[i]) q.push(i);
		while (q.size()) {
			int u = q.front();
			q.pop();
			int v = p[u];
			int x = f[u] + 1, y = dep[u];
			if (x >= y) dp[u] = f[u];
			else dp[u] = f[v];
			
			if (dp[u] == f[u]) ans += x;
			f[v] = max(f[v], dp[u] + 1);
			
			du[v]--;
			if (!du[v]) q.push(v);
		}
		cout << ans << '\n';
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
