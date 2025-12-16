#include <bits/stdc++.h>

using i64 = long long;
using i128 = __int128;
using u32 = unsigned int;
using u64 = unsigned long long;

// 记得控温
// 记得回溯

void R() {
	int n, m;
	std::cin >> n >> m;
	
	constexpr int N = 8010;
	static std::array<std::vector<int>, N> adj;
	for (int i = 0; i < n; i++) {
		adj[i].clear();
	}
	for (int i = 1; i < n; i++) {
		int p;
		std::cin >> p;
		p--;
		adj[p].emplace_back(i);
	}
	
	static std::array<std::array<int, N>, N> f;
	static std::array<int, N> sz;
	
	auto dfs = [&](auto &self, int u)->void {
		sz[u] = 1;
		for (auto v : adj[u]) {
			self(self, v);
			sz[u] += sz[v];
		}
		for (auto v : adj[u]) {
			for (int i = 0; i <= sz[v]; i++) {
				static std::array<int, N> g;
				for (int j = 0; j <= sz[u]; j++) {
					g[j] = 0;
				}
				for (auto v_ : adj[u]) {
					if (v_ == v) {
						continue;
					}
					
				}
			}
		}
	};
	
	dfs(dfs, 0);
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	std::cout.tie(nullptr);
	int T = 1;
	std::cin >> T;
	while (T--) {
		R();
	}
}

