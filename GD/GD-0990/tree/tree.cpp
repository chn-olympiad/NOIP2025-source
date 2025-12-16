#include <bits/stdc++.h>
using namespace std;

const int N = 8000, X = 360;
const int INF = 0x3f3f3f3f;

int T, n, m;
vector<int> e[N + 10];
int sz[N + 10];

int dp[X + 10][X + 10][X + 10];
int tmp[X + 10][X + 10], tmp2[X + 10];

void clear() {
	for (int i = 1; i <= n; ++i) {
		e[i].clear(); e[i].shrink_to_fit();
	}
	memset(dp, 0xcf, sizeof(dp));
}

int dfs_0(int dep, int u) {
	if (dep == 1) {return (int)e[u].size();}
	
	int res = 0, mex = 0; 
	for (int v : e[u]) {
		int tmp = dfs_0(1, v);
		mex = max(mex, tmp + 1); res += tmp + 1;
		if (!e[v].empty()) {++res;}
	}
	return res + mex + 1;
}

void chkmax(int &u, int v) {
	u = max(u, v);
}

void dfs(int u) {
	if (e[u].empty()) {
		sz[u] = 1; dp[u][0][1] = 0; dp[u][1][0] = 1; return;
	}
	sz[u] = 0; int ma = 0; dp[u][0][0] = 0;
	for (int v : e[u]) {
		dfs(v);
		if (!sz[u]) {
			for (int i = 0; i <= sz[v]; ++i) {
				for (int j = 0; j <= sz[v]; ++j) {
					dp[u][i][j] = dp[v][i][j];
				}
			}
			sz[u] += sz[v]; ma = max(ma, sz[v]);
			continue;
		}
		for (int i = 0; i <= max(ma, sz[v]); ++i) {
			for (int j = 0; j <= sz[u] + sz[v]; ++j) {
				tmp[i][j] = -INF;
			}
		}
		
		for (int i = 0; i <= sz[v]; ++i) {tmp2[i] = -INF;}
		for (int x = 0; x <= ma; ++x) {
			for (int y = 0; y <= sz[u]; ++y) {
				if (dp[u][x][y] < 0) {continue;}
				for (int j = 0; j <= sz[v]; ++j) {
					chkmax(tmp2[j], dp[v][x][j]);
					chkmax(tmp[x][y + j], dp[u][x][y] + tmp2[j]);
				}
			}
		}
		
		for (int i = 0; i <= sz[u]; ++i) {tmp2[i] = -INF;}
		for (int x = 0; x <= sz[v]; ++x) {
			for (int y = 0; y <= sz[v]; ++y) {
				if (dp[v][x][y] < 0) {continue;}
				for (int j = 0; j <= sz[u]; ++j) {
					chkmax(tmp2[j], dp[u][x][j]);
					chkmax(tmp[x][y + j], dp[v][x][y] + tmp2[j]);
				}
			}
		}
		
		sz[u] += sz[v]; ma = max(ma, sz[v]);
		for (int i = 0; i <= ma; ++i) {
			for (int j = 0; j <= sz[u]; ++j) {
				dp[u][i][j] = tmp[i][j];
			}
		}
	}
	++sz[u];
	for (int i = 0; i <= sz[u]; ++i) {
		for (int j = 0; j <= sz[u]; ++j) {
			tmp[i][j] = -INF;
		}
	}
	for (int i = ma; i >= 0; --i) {
		for (int j = 0; j <= sz[u]; ++j) {
			if (dp[u][i][j] < 0) {continue;}
			chkmax(tmp[i + j + 1][0], dp[u][i][j] + i + j + 1);
			chkmax(tmp[i][j + 1], dp[u][i][j] + i);
//			for (int k = 0; k <= j + 1; ++k) {
//				chkmax(tmp[i + k][j - k + 1], dp[u][i][j] + i + k);
//			}
		}
	}
	for (int i = 0; i <= sz[u]; ++i) {
		for (int j = 0; j <= sz[u]; ++j) {
			dp[u][i][j] = tmp[i][j];
		}
	}
}

void work() {
	cin >> n >> m; clear();
	for (int i = 2; i <= n; ++i) {
		int u; cin >> u; e[u].push_back(i);
	}
	if (m == 2) {
		cout << dfs_0(0, 1) << '\n'; return;
	}
	dfs(1);
	int ans = -INF;
	for (int i = 0; i <= n; ++i) {chkmax(ans, dp[1][i][0]);}
	cout << ans << '\n';
}

int main() {
	freopen("tree.in", "r", stdin); freopen("tree.out", "w", stdout);
	cin >> T;
	while (T--) {work();}
	return 0;
}
