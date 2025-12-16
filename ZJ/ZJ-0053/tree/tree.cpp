#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int N = 8005;
const int M = 365;
const int inf = 1e9;

inline void chkmax(int &x, int y) {
	(x < y) && (x = y);
}

int T, n, m, fa[N];

int siz[N], f[M][M][M], tmp[M][M];

vector<int> E[N];

inline void dfs(int u) {
	siz[u] = 1;
	for (auto x: {0, 1}) {
		for (auto y: {0, 1}) {
			f[u][x][y] = 0;
		}
	}
	f[u][1][1] = -inf;
	for (auto v: E[u]) {
		dfs(v);
		for (int i = 0; i <= siz[u]; ++i) {
			for (int j = 0; j <= siz[u]; ++j) {
				tmp[i][j] = f[u][i][j];
			}
		}
		for (int i = 0; i <= siz[u] + siz[v]; ++i) {
			for (int j = 0; j <= siz[u] + siz[v]; ++j) {
				f[u][i][j] = -inf;
			}
		}
		for (int i = 0; i <= siz[u]; ++i) {
			for (int j = 0; i + j <= siz[u]; ++j) {
				for (int p = 0; p <= siz[v]; ++p) {
					for (int q = 0; p + q <= siz[v]; ++q) {
						chkmax(f[u][max(i, p)][j + q], tmp[i][j] + f[v][p][q]);
					}
				}
			}
		}
		siz[u] += siz[v];
	}
	for (int i = 0; i <= siz[u]; ++i) {
		for (int j = 1; i + j <= siz[u]; ++j) {
			chkmax(f[u][i + 1][j - 1], f[u][i][j]);
		}
	}
	for (int i = 0; i <= siz[u]; ++i) {
		for (int j = 0; i + j <= siz[u]; ++j) {
			f[u][i][j] += i;
		}
	}
}

namespace sub1 {
	const int N = 4005;

	int f[N][N], tmpf[N], tmpg[N];

	inline void dfs(int u) {
		siz[u] = 1;
		f[u][0] = 0;
		vector<int> g(n + 1);
		for (auto v: E[u]) {
			dfs(v);
			for (int i = 0; i < siz[u]; ++i) {
				tmpf[i] = f[u][i];
				tmpg[i] = g[i];
			}
			for (int i = 0; i < siz[u] + siz[v]; ++i) {
				f[u][i] = 0;
				g[i] = 0;
			}
			for (int i = 0; i < siz[u]; ++i) {
				f[u][i + siz[v]] = tmpf[i];
				g[i + siz[v]] = tmpg[i];
			}
			int val = *max_element(f[v], f[v] + siz[v]);
			for (int i = 0; i < siz[u]; ++i) {
				f[u][i] = max(f[u][i], tmpf[i] + val);
				g[i] = max(g[i], tmpg[i] + val);
			}
			for (int i = 0; i < siz[u]; ++i) {
				for (int j = 0; j < siz[v]; ++j) {
					chkmax(f[u][i + j + 1], tmpg[i] + f[v][j]);
				}
			}
			siz[u] += siz[v];
		}
		for (int i = 0; i < siz[u]; ++i) {
			f[u][i] += i + 1;
		}
	}

	inline void solve() {
		dfs(1);
		cout << *max_element(f[1], f[1] + n) << "\n";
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
	if (n > 360 && m == 2) {
		sub1::solve();
		return;
	}
	dfs(1);
	int ans = 0;
	for (int i = 0; i <= n; ++i) {
		ans = max(ans, f[1][i][0]);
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