#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 8005;
int T, n, m, fa[N], h[N], sz[N], ans;
vector<int> e[N];

void dfs(int u) {
	h[u] = sz[u] = 1;
	for (int v : e[u]) {
		dfs(v); 
		h[u] = max(h[u], h[v] + 1);
		sz[u] += sz[v];
	}
}

signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> T;
	while (T--) {
		cin >> n >> m;
		for (int i = 2; i <= n; i++)
			scanf("%lld", fa + i), e[fa[i]].emplace_back(i);
		if (m == 1) {
			cout << n + 1 << '\n';
			continue;
		}
		ans = 0;
		dfs(1);
		int ans = 0;
		for (int i = 2; i <= n; i++)
			if (e[i].size())
				ans += sz[i] + 1;
		int mx = 0;
		for (int j : e[1]) {
			mx = max(mx, sz[j]);
			if (e[j].empty())
				ans++;
		}
		ans += mx + 1;
		cout << ans << '\n';
		for (int i = 1; i <= n; i++)
			e[i].clear();
	}
	return 0;
}

