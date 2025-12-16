#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int N = 4005;
const int inf = 1e9;

inline void chkmax(int &x, int y) {
	(x < y) && (x = y);
}

int T, n, m, fa[N];

vector<int> E[N];

inline vector<vector<int>> merge(vector<vector<int>> f, vector<vector<int>> g) {
	int n = f.size() - 1, m = g.size() - 1;
	vector<vector<int>> res(n + m + 1, vector<int>(n + m + 1, -inf));
	vector<int> tmp1(n + 1, -inf), tmp2(m + 1, -inf);
	for (int i = 0; i <= n; ++i) {
		for (int j = 0; j <= n; ++j) {
			chkmax(tmp1[j], f[i][j]);
		}
	}
	for (int i = 0; i <= m; ++i) {
		for (int j = 0; j <= m; ++j) {
			chkmax(tmp2[j], g[i][j]);
		}
	}
	for (int j = 0; j <= n; ++j) {
		for (int p = 0; p <= m; ++p) {
			for (int q = 0; p + q <= m; ++q) {
				chkmax(res[p][j + q], tmp1[j] + g[p][q]);
			}
		}
	}
	for (int i = 0; i <= n; ++i) {
		for (int j = 0; i + j <= n; ++j) {
			for (int q = 0; q <= m; ++q) {
				chkmax(res[i][j + q], f[i][j] + tmp2[q]);
			}
		}
	}
	return res;
}

vector<vector<int>> f[N];

inline vector<vector<int>> dfs(int u) {
	vector<vector<int>> res(2, vector<int>(2));
	res[1][1] = -inf;
	f[u] = res;
	priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> q;
	q.emplace(2, u);
	for (auto v: E[u]) {
		f[v] = dfs(v);
		res = merge(res, f[v]);
		q.emplace(f[v].size(), v);
	}
	while (q.size() > 1) {
		int x = q.top().second;
		q.pop();
		int y = q.top().second;
		q.pop();
		f[x] = merge(f[x], f[y]);
		q.emplace(f[x].size(), x);
	}
	swap(res, f[q.top().second]);
	for (auto v: E[u]) {
		vector<vector<int>>().swap(f[v]);
	}
	int k = res.size() - 1;
	for (int i = 0; i <= k; ++i) {
		for (int j = 1; i + j <= k; ++j) {
			chkmax(res[i + 1][j - 1], res[i][j]);
		}
	}
	for (int i = 0; i <= k; ++i) {
		for (int j = 0; i + j <= k; ++j) {
			res[i][j] += i;
		}
	}
	return res;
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
	vector<vector<int>> res = dfs(1);
	int ans = 0;
	for (int i = 0; i <= n; ++i) {
		ans = max(ans, res[i][0]);
	}
	cout << ans << "\n";
}

int main() {
	assert(freopen("tree.in", "r", stdin));
	assert(freopen("tree.out", "w", stdout));
	ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
	cin >> T;
	while (T--) {
		solve();
	}
	return 0;
}