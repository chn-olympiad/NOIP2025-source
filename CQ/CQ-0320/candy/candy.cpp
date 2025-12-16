#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned ll;
const int Mod = 1e9 + 7, mod = 998244353, N = 2e5 + 10;
int n, dp[N], cnt;
ll m, x[N], y[N], b[N], c[N], s[N], ans;
struct no{
	int k, v;
} a[N];

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> x[i] >> y[i], a[++cnt] = {1, x[i]}, a[++cnt] = {0, x[i] + y[i]}, b[i] = x[i], c[i] = x[i] + y[i];
	if (n <= 1000 && m <= 10000) {
		for (int i = 1; i <= cnt; i++) {
			if (a[i].k) {
				for (int j = m; j >= a[i].v; j--) dp[j] = max(dp[j], dp[j - a[i].v] + 1);
			} else {
				for (int j = a[i].v; j <= m; j++) dp[j] = max(dp[j], dp[j - a[i].v] + 2);
			}
		}
		cout << dp[m] << endl;
	} else {
		sort(b + 1, b + n + 1), sort(c + 1, c + n + 1);
		for (int i = 1; i <= n; i++) s[i] = s[i - 1] + b[i];
		for (int i = 0; i <= n; i++) {
			if (m - s[i] < 0) break;
			ans = max(ans, 2 * (m - s[i]) / c[1] + i);
		}
		cout << ans << endl;
	}


	return 0;
}

