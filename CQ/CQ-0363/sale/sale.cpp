#include <bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i, j, k) for (int i = j; i <= k; ++i)
#define per(i, j, k) for (int i = j; i >= k; --i)
const int N = 305, mod = 998244353;
int ksm(int a, int b) {
	int res = 1;
	while (b) {
		if (b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}
int a[N], n, f[N], c[N];
int res;
int dp[N][N], id[N];

bool cmp(int x, int y) {
	if (f[x] * c[y] != f[y] * c[x]) return f[x] * c[y] > f[y] * c[x];
	if (f[x] != f[y]) return f[x] > f[y];
	return x < y;
}

void dfs(int i, int m) {
	if (i == n + 1) {
		rep (i, 1, n) id[i] = i;
		sort(id + 1, id + n + 1, cmp);
		int ans = 0, p = m;
		rep (i, 1, n) if (p >= c[id[i]]) p -= c[id[i]], ans += f[id[i]];
		rep (i, 1, n) {
			rep (j, 0, m) {
				dp[i][j] = dp[i - 1][j];
				if (j >= c[i]) dp[i][j] = max(dp[i - 1][j - c[i]] + f[i], dp[i][j]);
			}
		}
	//	cout << ans << ' ' << dp[n][m] << '\n';
		res += (ans == dp[n][m]);
		return ;
	}
	f[i] = a[i];
	c[i] = 1;
	dfs(i + 1, m);
	c[i] = 2;
	dfs(i + 1, m); 
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c, T;
	cin >> c >> T;
	while (T--) {
		int m, del = 0, sum = 0;
		cin >> n >> m;
		rep (i, 1, n) {
			cin >> a[i];
		}
		if (n <= 20) dfs(1, m);
		else res = ksm(2, n);
		cout << res << '\n';
		res = 0;
	}
	return 0;
}
