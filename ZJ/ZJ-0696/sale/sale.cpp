#include <bits/stdc++.h>
#define int long long
using namespace std;
constexpr int mod = 998244353, N = 5005;
int n, m, t, a[N], dp[N << 1], w[N], id[N];
int powermod(int a, int b, int p) {
	int res = 1;
	while (b) {
		if (b & 1) res = res * a % p;
		a = a * a % p;
		b >>= 1;
	}
	return res;
}
int dynamic_programming(int* v) {
	for (int i = 1; i <= n; ++i) {
		for (int j = m; j >= w[i]; --j) {
			dp[j] = max(dp[j], dp[j - w[i]] + v[i]);
		}
	}
	return dp[m];
}
int greedy() {
	iota(id + 1, id + n + 1, 1);
	stable_sort(id + 1, id + n + 1, [](int x, int y) -> bool {
		return pair<int, int>(a[x] * w[y], a[x]) > pair<int, int>(a[y] * w[x], a[y]);
	});
	int tmp = m, ans = 0;
	for_each(id + 1, id + n + 1, [&](int v) {
		if (tmp >= w[v]) {
			ans += a[v];
			tmp -= w[v];
		}
	});
	return ans;
}
int32_t main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin.tie(nullptr)->sync_with_stdio(0);
	cin >> t >> t;
	while (t--) {
		cin >> n >> m;
		fill(a, a + 5005, 0);
		fill(dp, dp + 5005, 0);
		fill(w, w + 5005, 0);
		fill(id, id + 5005, 0);
		copy_n(istream_iterator<int>(cin), n, a + 1);
		if (count(a + 1, a + n + 1, a[1]) == n || m == (n << 1) - 1) {
			cout << powermod(2, n, mod) << '\n';
			continue;
		}
		int ans = 0;
		for (int i = 0; i < 1 << n; ++i) {
			for (int j = 0; j < n; ++j) w[j + 1] = 1 + (i >> j & 1);
			fill(dp, dp + m + 3, 0);
			ans += (dynamic_programming(a) == greedy());
		}
		cout << ans << '\n';
	}
	return 0;
}