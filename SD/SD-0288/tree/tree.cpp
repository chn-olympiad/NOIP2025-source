#include <bits/stdc++.h>
using namespace std;
const int N = 8010;
int T, n, m, siz[N], leaf[N], a[N];
int cnt[N], num[N], mex[N], p[N], ans, dep[N];
vector<int> g[N];
void dfs1 (int u, int f) {
	dep[u] = dep[f] + 1, siz[u] = 1;
	for (int i = 0; i < g[u].size(); ++i) {
		int v = g[u][i];
		if (v == f)
			continue;
		dfs1(v, u), siz[u] += siz[v];
	}
}
void dfs2 (int u, int f) {
	if (leaf[u]) {
		if (!num[u])
			mex[u] = 1;
		return;
	}
	for (int i = 0; i < g[u].size(); ++i) {
		int v = g[u][i];
		if (v == f)
			continue;
		dfs2(v, u), num[u] = max(num[u], num[v] + 1);
	}
	mex[u] = num[u] + 1;
}
int main () {
	freopen("tree.in", "r", stdin); 
	freopen("tree.out", "w", stdout); 
	cin >> T;
	while (T--) {
		cin >> n >> m, dep[0] = -1;
		for (int i = 1; i <= n; ++i) {
			g[i].clear(), leaf[i] = 1;
			mex[i] = num[i] = cnt[i] = 0;
		}
		for (int i = 2; i <= n; ++i) {
			cin >> p[i], leaf[p[i]] = 0;
			g[i].push_back(p[i]);
			g[p[i]].push_back(i);
		}
		for (int i = 1; i <= n; ++i) {
			if (!leaf[i])
				continue;
			num[i] = cnt[p[i]]++;
		}
		dfs1(1, 0), dfs2(1, 0), ans = 0;
		for (int i = 1; i <= n; ++i)
			ans += mex[i];
		cout << ans << endl;
	}
	return 0;
}
