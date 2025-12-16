#include <bits/stdc++.h>
#define fin(x) freopen(#x ".in", "r", stdin);
#define fout(x) freopen(#x ".out", "w", stdout);
#define file(x) fin(x) fout(x)
using namespace std;
constexpr int N = 360 + 5;
constexpr int M = 4e3 + 5;
constexpr int nin = 0xc0c0c0c0;
int t, n, m, siz[N], dp[N][N][N], pre[N][N][N], tmp[N][N], cnt[M];
bool son1[M];
vector <int> e[N];
void dfs(int x) {
	dp[x][0][1] = dp[x][1][0] = 0, siz[x] = 1;
	pre[x][0][1] = pre[x][1][0] = 0;
	for (int y : e[x]) {
		dfs(y);
		for (int i = 0; i <= siz[x]; ++i) for (int j = 0; j <= siz[x] - i; ++j) if (dp[x][i][j] != nin) for (int k = 0; k <= siz[y]; ++k) tmp[i][j + k] = max(tmp[i][j + k], dp[x][i][j] + pre[y][min(i, siz[y] - k)][k]);
		for (int i = 0; i <= siz[y]; ++i) for (int j = 0; j <= siz[y] - i; ++j) if (dp[y][i][j] != nin) for (int k = 0; k <= siz[x]; ++k) tmp[i][j + k] = max(tmp[i][j + k], dp[y][i][j] + pre[x][min(i, siz[x] - k)][k]);
		siz[x] += siz[y];
		for (int i = 0; i <= siz[x]; ++i) for (int j = 0; j <= siz[x] - i; ++j) {
			pre[x][i][j] = dp[x][i][j] = tmp[i][j]; tmp[i][j] = nin;
			if (i) pre[x][i][j] = max(pre[x][i - 1][j], pre[x][i][j]); 
		}
		
	}
	for (int i = 1; i <= siz[x]; ++i) for (int j = siz[x] - i; j >= 0; --j) dp[x][i][j] = max(dp[x][i][j], dp[x][i - 1][j + 1]);
	for (int i = 0; i <= siz[x]; ++i) for (int j = 0; j <= siz[x] - i; ++j) {
		dp[x][i][j] += i; pre[x][i][j] = dp[x][i][j];
		if (i) pre[x][i][j] = max(pre[x][i - 1][j], pre[x][i][j]);
	}
}
signed main() {
	file(tree);
	cin.tie(0) -> sync_with_stdio(false);
	memset(tmp, 0xc0, sizeof tmp);
	cin >> t;
	while(t--) {
		memset(dp, 0xc0, sizeof dp);
		memset(pre, 0xc0, sizeof pre);
		cin >> n >> m;
		if (n == 1) { cout << 1 << '\n'; continue; }
		if (m <= 2) {
			int mxcnt = 0;
			memset(cnt, 0, sizeof cnt);
			for (int i = 2, x; i <= n; ++i) cin >> x, ++cnt[x], son1[i] = (x == 1);
			for (int i = 2; i <= n; ++i) mxcnt = max(mxcnt, cnt[i]), cnt[1] -= (son1[i] && !cnt[i]);
			cout << n + cnt[1] + mxcnt + 1 << '\n';
			continue;
		}
		for (int i = 1; i <= n; ++i) e[i].clear();
		for (int i = 2, x; i <= n; ++i) cin >> x, e[x].push_back(i);
		dfs(1);
		int ans = nin;
		for (int i = 0; i <= siz[1]; ++i) for (int j = 0; j <= siz[1] - i; ++j) ans = max(ans, dp[1][i][j]);
		cout << ans << '\n';
	}
}

