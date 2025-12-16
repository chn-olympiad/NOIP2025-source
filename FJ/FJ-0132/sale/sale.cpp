#include<bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 5007, Mod = 998244353;
int c, T, n, m; ll a[N], dp[N << 1], ans;
pair<ll, bool> b[N];

inline ll qpow(ll a, int b, ll res = 1) {
	for (; b; (a *= a) %= Mod, b >>= 1)
		if (b & 1) (res *= a) %= Mod;
	return res;
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	for (cin >> c >> T; T--; ans = 0) {
		cin >> n >> m;
		for (int i = 1; i <= n; i++) cin >> a[i];
		if (c == 16 || c == 18 || m == 1) { cout << qpow(2, n) << '\n'; continue; }
		sort(a + 1, a + 1 + n);
		if (c == 17) {
			int p = (a[1] != a[2] && 2 * a[1] > a[2]);
			cout << (qpow(2, n) - p + Mod) % Mod << '\n'; continue;
		}
		if (n <= 10) {
			for (int k = 0; k < 1 << n; k++) {
				for (int i = 1, tmp; i <= n; i++)
					tmp = (k >> i - 1) & 1, b[i] = {a[i] * (tmp? 1 : 2), tmp}; // k=0: w=1; k=1: w=2
				sort(b + 1, b + 1 + n);
				int m_ = m; ll sum = 0;
				for (int i = n, k_; i && m_; i--)
					if (m_ > (k_ = b[i].second))
						sum += k_? b[i].first : (b[i].first / 2), m_ -= k_ + 1;
				for (int i = 0; i <= m; i++) dp[i] = 0;
				for (int i = 1; i <= n; i++)
					for (int j = m, k_ = (k >> i - 1) & 1; j > k_; j--)
						dp[j] = max(dp[j], dp[j - k_ - 1] + a[i]);		
				if (sum == dp[m]) ans++;
			}
			cout << ans << '\n';
			continue;
		}
		if (m == 2) {
			int p, q;
			for (p = 1; p <= n; p++) if (2 * a[p] > a[n]) break;
			ans = (qpow(2, n) - p + Mod) % Mod;
			cout << ans << '\n';
			continue;
		}
	}
}
