#include <bits/stdc++.h>
#define inf 1e18
#define pii pair<int, int>
#define fi first
#define se second
using namespace std;
using ll = long long;
using db = double;
constexpr int N = 1e5 + 5, M = 1e4 + 5;
int n;
ll m, ans, minSum = inf, f[N][3], g[N][3], ans2;
struct Node {
	ll x, y;
	friend bool operator <(Node a, Node b) {
		return a.x < b.x;
	}
} a[N];
void solve1() {
	ll dp[M];
	memset(dp, 0, sizeof dp);
	for (int i = 1; i <= n; ++ i) {
		for (int j = a[i].x + a[i].y; j <= m; ++ j) {
			dp[j] = max(dp[j], dp[j - a[i].x - a[i].y] + 2);
		}
		for (int j = m; j >= a[i].x; -- j) {
			dp[j] = max(dp[j], dp[j - a[i].x] + 1);
		}
	}
	for (int j = 0; j <= m; ++ j) ans = max(ans, dp[j]);
	cout << ans << '\n';
	return;
}
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin.tie(nullptr) -> sync_with_stdio(false);
	cin >> n >> m;
	for (int i = 1; i <= n; ++ i) cin >> a[i].x >> a[i].y;
	if (n <= 1000 && m <= 10000) solve1();
	else {
		sort(a + 1, a + n + 1);
		for (int i = 1; i <= n; ++ i) minSum = min(minSum, a[i].x + a[i].y);
		ans = m / minSum * 2;
		g[0][0] = g[0][1] = g[0][2] = m - m / minSum * minSum;
		for (int i = 1; i <= n; ++ i) {
			f[i][0] = max(f[i - 1][0], max(f[i - 1][1], f[i - 1][2]));
			for (int j = 0; j < 3; ++ j)
				if (f[i][0] == f[i - 1][j]) {
					g[i][0] = max(g[i][0], g[i - 1][j]);
				}
			if (a[i].x <= g[i - 1][0]) {
				f[i][1] = f[i - 1][0] + 1;
				g[i][1] = g[i - 1][0] - a[i].x;
			}
			if (a[i].x <= g[i - 1][1]) {
				if (f[i - 1][1] + 1 > f[i][1]) {
					f[i][1] = f[i - 1][1] + 1;
					g[i][1] = g[i - 1][1] - a[i].x;
				}
				else if (f[i - 1][1] + 1 == f[i][1]) {
					g[i][1] = max(g[i][1], g[i - 1][1] - a[i].x);
				}
			}
			if (i > 2 && a[i].x <= g[i - 1][2]) {
				if (f[i - 1][2] + 1 > f[i][1]) {
					f[i][1] = f[i - 1][2] + 1;
					g[i][1] = g[i - 1][2] - a[i].x;
				}
				else if (f[i - 1][2] + 1 == f[i][1]) {
					g[i][1] = max(g[i][1], g[i - 1][2] - a[i].x);
				}
			}
			if (i > 1 && a[i].x + a[i - 1].x <= g[i - 1][0] + minSum) {
				f[i][2] = f[i - 1][0];
				g[i][2] = g[i - 1][0] + minSum - a[i].x - a[i - 1].x;
			}
			ans2 = max(ans2, max(f[i][0], max(f[i][1], f[i][2])));
		}
		cout << ans + ans2 << '\n';
	}
	return 0;
}