// Goodbye OI

#include <bits/stdc++.h>

using i64 = long long;

constexpr int N = 8007;

void solve() {
	int n, m;
	std::cin >> n >> m;
	std::vector<std::vector<int>> adj(n + 1);
	for (int i = 2, x; i <= n; i++) {
		std::cin >> x;
		adj[x].push_back(i);
	}
	int rcnt = 0;
	std::vector<int> m1(n + 1), m2(n + 1);
	std::function<void(int, int)> dfs1 = [&](int u, int from) {
		for (auto v : adj[u]) {
			if (v == from)
				continue;
			dfs1(v, u);
		}
		m1[u] = rcnt++;
	};
	dfs1(1, 0);
	int ocnt = 0;
	std::function<void(int, int)> dfs2 = [&](int u, int from) {
		for (auto v : adj[u]) {
			if (v == from)
				continue;
			dfs2(v, u);
		}
		if (!adj[u].size())
			m2[u] = 0;
		else
			m2[u] = ++ocnt;
	};
	dfs2(1, 0);
	int ans1 = 0; std::vector<std::vector<int>> mex1(n + 1);
	std::function<void(int, int)> calc1 = [&](int u, int from) {
		mex1[u].push_back(m1[u]);
		for (auto v : adj[u]) {
			if (v == from)
				continue;
			calc1(v, u); 
			for (auto j : mex1[v])
				mex1[u].push_back(j);
		}
	};
	calc1(1, 0);
	int ans2 = 0; std::vector<std::vector<int>> mex2(n + 1);
	std::function<void(int, int)> calc2 = [&](int u, int from) {
		mex2[u].push_back(m2[u]);
		for (auto v : adj[u]) {
			if (v == from)
				continue;
			calc2(v, u); 
			for (auto j : mex2[v])
				mex2[u].push_back(j);
		}
	};
	calc2(1, 0);
	for (int i = 1; i <= n; i++) {
		std::map<int, int> mp;
		for (int j : mex1[i]) {
			mp[j]++;
		}
		for (int j = 0; j <= n; j++) {
			if (!mp[j]) {
				ans1 += j;
				break;
			}
		}
		mp.clear();
		for (int j : mex2[i]) {
			mp[j]++;
		}
		for (int j = 0; j <= n; j++) {
			if (!mp[j]) {
				ans2 += j;
				break;
			}
		}
	}
	std::cout << std::max(ans1, ans2) << "\n";
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);

	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	int t;
	std::cin >> t;
	while (t--) {
		solve();
	}
	return 0;
}

