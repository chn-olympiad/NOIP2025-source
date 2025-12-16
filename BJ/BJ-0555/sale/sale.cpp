#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5005, mod = 998244353;
int c, T, n, m, a[N], b[N], p[N];
ll ans, dp[N];
bool flgA;
bool cmp(int x, int y) {
	if (a[x] * b[y] != a[y] * b[x]) return a[x] * b[y] > a[y] * b[x];
	return a[x] > a[y];
}
bool cmp2(int x, int y) {return x > y;}
ll qpow(ll a, int q = mod - 2) {
	ll ans = 1;
	for (; q; q >>= 1) {
		if (q & 1) ans = ans * a % mod;
		a = a * a % mod;
	}
	return ans;
}
int check() {
	memset(dp, 0, sizeof(dp));
	for (int i = 1; i <= n; i++)
		for (int j = m; j >= b[i]; j--) dp[j] = max(dp[j], dp[j - b[i]] + a[i]);
	for (int i = 1; i <= n; i++) p[i] = i;
	sort(p + 1, p + n + 1, cmp);
	int sum = m; ll now = 0;
	for (int i = 1; i <= n; i++) {
		if (sum < b[p[i]]) continue;
		sum -= b[p[i]], now += a[p[i]];
	}
	return (now == dp[m] ? 1 : 0);
}
void dfs(int step) {
	if (step > n) {(ans += check()) %= mod; return;}
	b[step] = 1, dfs(step + 1);
	b[step] = 2, dfs(step + 1);
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while (T--) {
		cin >> n >> m;
		for (int i = 1; i <= n; i++)  cin >> a[i];
		if (n <= 10) ans = 0, dfs(1), cout << ans << '\n';
		else if (m == 2) {
			sort(a + 1, a + n + 1, cmp2), ans = 0;
			for (int i = 1; i <= n; i++)
				for (int j = i + 1; j <= n; j++) {
					if (i == 1) {
						for (int k = 2; k <= n; k++) {
							if (k == j) continue;
							if (a[i] * 2 <= a[k] || a[k] <= a[j] * 2) continue;
							if (a[i] + a[j] >= a[k]) continue;
							if ((i + 1 != j) && (i + 1 != k)) continue;
							if (i + 1 == k) (ans += qpow(2, n - j)) %= mod;
							else (ans += qpow(2, n - k)) %= mod;
						}
					}
					else {
						int k = 1;
						if (a[i] * 2 <= a[k] || a[k] <= a[j] * 2) continue;
						if (a[i] + a[j] >= a[k]) continue;
						(ans += qpow(2, n - j)) %= mod;
					}
				}
			for (int i = 1; i <= n; i++) {
				int j = (i == 1 ? 2 : 1);
				if (j <= n && a[i] * 2 > a[j]) (ans += 1) %= mod;
			}
			cout << (qpow(2, n) - ans + 1 + mod) % mod << '\n';
		}
		else cout << qpow(2, n) << '\n';
	}
	return 0;
}