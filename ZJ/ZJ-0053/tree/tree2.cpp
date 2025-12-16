#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int N = 8005;

inline void chkmax(int &x, int y) {
	(x < y) && (x = y);
}

int T, n, m, fa[N];

int siz[N], f[N][N], g[N][N], tmpf[N], tmpg[N];

vector<int> E[N];

inline void dfs(int u) {
	siz[u] = 1;
	f[u][0] = 0;
	g[u][0] = 1;
	g[u][1] = 0;
	vector<int> g1(n + 1);
	for (auto v: E[u]) {
		dfs(v);
		vector<int> tmpg1(n + 1);
		swap(g1, tmpg1);
		for (int i = 0; i < siz[u]; ++i) {
			tmpf[i] = f[u][i];
		}
		for (int i = 0; i <= siz[u]; ++i) {
			tmpg[i] = g[u][i];
		}
		for (int i = 0; i < siz[u] + siz[v]; ++i) {
			f[u][i] = 0;
		}
		for (int i = 0; i <= siz[u] + siz[v]; ++i) {
			g[u][i] = 0;
		}
		for (int i = 0; i <= siz[u]; ++i) {
			for (int j = 0; j <= siz[v]; ++j) {
				chkmax(g1[i + j], tmpg1[i] + g[v][j]);
			}
		}
		for (int i = 0; i <= siz[u]; ++i) {
			for (int j = 0; j <= siz[v]; ++j) {
				chkmax(g[u][i + j], tmpg[i] + g[v][j]);
			}
		}
		for (int i = 0; i <= siz[u]; ++i) {
			for (int j = 0; j < siz[v]; ++j) {
				chkmax(g1[i], tmpg[i] + f[v][j] + j + 1);
			}
		}
		for (int i = 0; i < siz[u]; ++i) {
			for (int j = 0; j <= siz[v]; ++j) {
				chkmax(f[u][i + j], tmpf[i] + g[v][j]);
			}
		}
		for (int i = 0; i <= siz[u]; ++i) {
			for (int j = 0; j < siz[v]; ++j) {
				chkmax(f[u][i + j], tmpg[i] + f[v][j]);
			}
		}
		siz[u] += siz[v];
	}
	for (int i = 0; i <= siz[u]; ++i) {
		chkmax(g[u][i], g1[i]);
	}
	for (int i = siz[u] - 1; ~i; --i) {
		chkmax(g[u][i], g[u][i + 1] + 1);
	}
	for (int i = 0; i < siz[u]; ++i) {
		f[u][i] += i + 1;
	}
}

mt19937_64 rng(chrono::steady_clock().now().time_since_epoch().count());

inline void solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) {
		E[i].clear();
	}
	for (int i = 2; i <= n; ++i) {
		cin >> fa[i];
		E[fa[i]].emplace_back(i);
	}
	for (int i = 1; i <= n; ++i) {
		shuffle(E[i].begin(), E[i].end(), rng);
	}
	dfs(1);
	cout << *max_element(f[1], f[1] + n) << "\n";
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