#include <bits/stdc++.h>
using namespace std;
const int N = 8005;
int T;
int n, m, cnt;
int ans[N];
vector<int> g[N];
void dfs (int u) {
	int t = 0;
	bool pd = 0;
	for (int v : g[u]) {
		if (g[v].size() != 0) dfs(v);
		else ans[v] = t ++, pd = 1;
		ans[u] = max (ans[u], ans[v] + 1);
	}
	cnt += pd;
}
int main () {
	freopen ("tree.in", "r", stdin);
	freopen ("tree.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> T;
	while (T --) {
		cin >> n >> m;
		if (n == m) {
			cout << ((n+1)*n/2) << "\n";
			continue;
		}
		for (int i = 1; i <= n; i ++) {
			g[i].clear();
			ans[i] = 0;
		}
		cnt = 0;
		for (int i = 2; i <= n; i ++) {
			int x; cin >> x;
			g[x].push_back(i);
		}
		dfs(1);
		int fnl = 0;
		for (int i = 1; i <= n; i ++) {
			if (g[i].size() != 0) fnl += ans[i] + 1;
		} 
		cout << fnl + cnt << "\n";
	}
	return 0;
}

