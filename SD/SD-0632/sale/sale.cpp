#include <bits/stdc++.h>
#define ll long long
#define mid ((l + r) >> 1)
#define lowbit(x) (x & -x)

using namespace std;

constexpr int N = 1e4 + 5, mod = 998244353;

ll fac[N], inv[N], ifac[N];
ll pw[N], pre[N];

void init(int n) {
	fac[0] = inv[1] = ifac[0] = 1;
	for (int i = 1; i <= n; ++i) fac[i] = fac[i - 1] * i % mod;
	for (int i = 2; i <= n; ++i) inv[i] = (mod - mod / i) * inv[mod % i] % mod;
	for (int i = 1; i <= n; ++i) ifac[i] = ifac[i - 1] * inv[i] % mod;
	
	pw[0] = pre[0] = 1;
	for (int i = 1; i <= n; ++i) {
		pw[i] = pw[i - 1] * 2 % mod;
		pre[i] = (pre[i - 1] + pw[i - 1]) % mod;
	}
}

ll C(int n, int m) {
	if (n < m || m < 0) return 0ll;
	return fac[n] * (ifac[m] * ifac[n - m] % mod) % mod;
}

int Case, T, n, m;
int a[N];

void Solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
	}

//	assert(n <= 300);
	sort(a + 1, a + n + 1, [](int i, int j) {
		return i > j;
	});
	
	ll ans = 0;
	for (int i = 1; i <= n; ++i) {
		// i 为 2
		int cur = n;
		for (int j = i + 1; j <= n; ++j) {
			if (a[j] >= a[i]) {
				continue;
			} else if (2 * a[j] <= a[i]) {
				break;
			}
			// j 为 1
			// [1, i) 与 (i, j) 中选出总和为 m - 2 的数
			while (cur > 0 && a[cur] + a[j] < a[i]) {
				--cur;
			}
			ll res = C((i - 1) + (j - i - 1), (m - 2) - (i - 1));
			ans = (ans + res * pre[n - cur]) % mod;
//			for (int k = 0; k <= j - i - 1; ++k) {
//				if ((i - 1) + k > m - 2 || 2 * (i - 1) + k < m - 2) {
//					continue;
//				}
//				ll res = C(i - 1, (m - 2) - (i - 1) - k) * C(j - i - 1, k) % mod;
//				assert(res > 0);
//				while (cur > 0 && a[cur] + a[j] < a[i]) {
//					--cur;
//				}
//				ans = (ans + res * pre[n - cur]) % mod;
//			}
		} 
	}
	
	ans = (pw[n] - ans + mod) % mod;
	cout << ans << '\n';
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	
	init(1e4);
	
	cin >> Case >> T;
	while (T--) {
		Solve();
	}
	
	return 0;
}
