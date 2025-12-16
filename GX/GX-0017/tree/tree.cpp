#include <bits/stdc++.h>

using i64 = long long;
using u64 = unsigned long long;

const int N = 8e3 + 6;

int n, m;
int fa[N], s[N], ws[N], tp[N], dep[N];
int got[N];
i64 ans = 0;
std::vector<int> g[N];

void dfs1(int u, int f) {
	s[u] = 1;
	dep[u] = dep[f] + 1;
	for (auto v : g[u]) {
		if (v == f) {
			continue;
		}
		dfs1(v, u);
		s[u] += s[v];
		if (s[ws[u]] < s[v]) {
			ws[u] = v;
		}
	}
}
void dfs2(int u, int tt) {
	tp[u] = tt;
	if (ws[u]) {
		dfs2(ws[u], tt);
	}
	for (auto v : g[u]) {
		if (v == fa[u] || v == ws[u]) {
			continue;
		}
		dfs2(v, v);
	}
}

i64 get1(int u) {
	if (g[u].size() == 1 && u != 1) {
		return 1;
	}
	i64 ret = 0;
	int down = 0;
	for (int i = 1; i <= n; i++) {
		if (g[i].size() == 1 && i != u && tp[i] == tp[u]) {
			down = i;
			break;
		}
	}

	int max = 0;
	while (down != fa[u]) {
		// std::cout << "u: " << down << ' ' << "s: " << s[down] << '\n';
		i64 at = 0, tts = 0;
		if (g[down].size() > 2) {
			for (auto v : g[down]) {
				if (v == ws[down] || v == fa[down]) {
					continue;
				}
				at += get1(v);
				tts += s[v];
				max = std::max(max, got[v]);
			}
		}
		if (at <= (tts + (tts + dep[down] - dep[tp[down]])) * (dep[down] - dep[tp[down]] + 1) / 2) {
			got[down] = s[down];
			ret += got[down];
		}
		else {
			got[down] = std::max(max, got[ws[down]]) + 1;
			ret += got[down] + at;
		}
		down = fa[down];
	}
	return ret;
}

i64 get2(int u) {
	if (g[u].size() == 1 && u != 1) {
		return 1;
	}

	i64 ret = 0;
	int down = 0;
	for (int i = 1; i <= n; i++) {
		if (g[i].size() == 1 && i != u && tp[i] == tp[u]) {
			down = i;
			break;
		}
	}

	while (down != fa[u]) {
		ret += s[down];
		down = fa[down];
	}
	return ret;
}

void solve() {
	std::cin >> n >> m;
	ans = 0;
	for (int i = 1; i <= n; i++) {
		g[i].clear();
		fa[i] = s[i] = ws[i] = tp[i] = dep[i] = 0;
	}
	for (int i = 2; i <= n; i++) {
		std::cin >> fa[i];
		g[i].push_back(fa[i]);
		g[fa[i]].push_back(i);
	}

	dfs1(1, 0);
	dfs2(1, 1);

	ans = std::max(get1(1), get2(1));

	std::cout << ans << '\n';
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);

	std::cin.tie(nullptr) -> sync_with_stdio(false);

	int t;
	for (std::cin >> t; t--; ) {
		solve();
	}

	return 0;
}