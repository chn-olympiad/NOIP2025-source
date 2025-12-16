#include <bits/stdc++.h>

using i64 = long long;
using u64 = unsigned long long;

constexpr int N = 5e3 + 6;
constexpr int mod = 998244353;

struct candy {
	i64 a, v, id;
	double k;
};

int c, t;
i64 n, m, ans;
candy a[N], b[N];
i64 v[N], w[N], dp[N];

void solve() {
	ans = 0;
	std::cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		std::cin >> a[i].a;
		a[i].id = i;
		w[i] = a[i].a;
	}
	for (int st = 0; st < (1 << n); st++) {
		for (int i = 1; i <= n; i++) {
			b[i] = a[i];
		}
		for (int i = 0; i <= m; i++) {
			dp[i] = 0;
		}
		int mm = m;
		for (int i = 1; i <= n; i++) {
			v[i] = ((1 << (i - 1)) & st) ? 1 : 2;
			b[i].v = v[i];
		}
		for (int i = 1; i <= n; i++) {
			for (int j = m; j >= v[i]; j--) {
				dp[j] = std::max(dp[j], dp[j - v[i]] + w[i]);
			}
		}
		for (int i = 1; i <= n; i++) {
			b[i].k = (double)b[i].a / v[i];
		}
		std::sort(b + 1, b + 1 + n, [&](candy x, candy y) {
			if (x.k == y.k) {
				if (x.a == y.a) {
					return x.id < y.id;
				}
				return x.a > y.a;
			}
			return x.k > y.k;
		});
		i64 cnt = 0;
		for (int i = 1; i <= n; i++) {
			if (mm - b[i].v >= 0) {
				mm -= b[i].v;
				cnt += b[i].a;
			}
		}
		if (cnt == dp[m]) {
			ans++;
		}
		std::cout << dp[m] << '\n';
	}
	std::cout << ans % mod << '\n';
}


int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);

	std::cin.tie(nullptr) -> sync_with_stdio(false);

	std::cin >> c >> t;
	while (t--) {
		solve();
	}

	return 0;
}