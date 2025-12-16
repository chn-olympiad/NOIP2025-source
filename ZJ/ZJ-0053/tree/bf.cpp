#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int N = 8005;

inline void chkmax(int &x, int y) {
	(x < y) && (x = y);
}

int T, n, m, ans, fa[N], a[N];

vector<int> E[N];

inline pair<int, set<int>> calc(int u) {
	int res = 0;
	set<int> S;
	S.emplace(a[u]);
	for (auto v: E[u]) {
		auto p = calc(v);
		res += p.first;
		for (auto u: p.second) {
			S.emplace(u);
		}
	}
	for (int i = 0; i <= n; ++i) {
		if (!S.count(i)) {
			res += i;
			break;
		}
	}
	return make_pair(res, S);
}

inline void dfs(int u) {
	if (u > n) {
		ans = max(ans, calc(1).first);
		return;
	}
	for (int i = 0; i < n; ++i) {
		a[u] = i;
		if (u > 1 && a[u] > a[fa[u]]) {
			continue;
		}
		dfs(u + 1);
	}
}

inline void solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) {
		E[i].clear();
	}
	for (int i = 2; i <= n; ++i) {
		cin >> fa[i];
		E[fa[i]].emplace_back(i);
	}
	ans = 0;
	dfs(1);
	cout << ans << "\n";
}

int main() {
	assert(freopen("tree.in", "r", stdin));
	assert(freopen("tree.ans", "w", stdout));
	ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
	cin >> T;
	while (T--) {
		solve();
	}
	return 0;
}