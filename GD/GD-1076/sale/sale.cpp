#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e3 + 10, mod = 998244353;
int n, m;
int a[N];
int co[N];
int pre[N];
int fac[N], ifac[N];

inline int qpow(int a, int b) {
	int ans = 1;
	while (b) {
		if (b & 1)
			(ans *= a) %= mod;
		(a *= a) %= mod;
		b >>= 1;
	}
	return ans;
}

inline void init() {
	fac[0] = 1;
	for (int i = 1; i < N; i++)
		fac[i] = fac[i - 1] * i % mod;
	ifac[N - 1] = qpow(fac[N - 1], mod - 2);
	for (int i = N - 2; ~i; i--)
		ifac[i] = ifac[i + 1] * (i + 1) % mod;
}

inline int C(int n, int m) {
	return fac[n] * ifac[m] % mod * ifac[n - m] % mod;
}

inline void sol_b() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
		cin >> a[i];
	sort(a + 1, a + n + 1, greater<int>());
	for (int i = 1; i <= n; i++) {
		if (a[i] == a[i - 1]) {
			co[i] = co[i - 1];
			pre[i] = pre[i - 1];
		} else {
			co[i] = upper_bound(a + 1, a + n + 1, a[i], greater<int>()) - lower_bound(a + 1, a + n + 1, a[i], greater<int>());
			pre[i] = i;
		}
	}
	int ans = 0;
	for (int l = 1; l <= n; l++) {
		int cnt = m + l >> 1;
		if (cnt > n)
			cnt = n;
		// int tot = pre[cnt] + co[cnt] - 1, k = co[cnt], r = cnt - pre[cnt] + 1;
		// for (int j = 1; j <= r; j++)
		// 	(ans += C(k, j) * C(n - k, l - j) % mod) %= mod;
		(ans += C(cnt, l)) %= mod;
	}
	cout << ans << '\n';
}

inline void sol_a() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
		cin >> a[i];
	cout << qpow(2, n) << '\n';
}

bitset<N> v;
int ans = 0;

inline bool cmp(pair<int, int> x, pair<int, int> y) {
	if (x.first * y.second != x.second * y.first)
		return x.first * y.second > x.second * y.first;
	return x.first > y.first;
}

inline void chk() {
	vector<pair<int, int>> tmp;
	for (int i = 1; i <= n; i++)
		tmp.emplace_back(a[i], v[i] ? 2 : 1);
	int last = m, w = 0;
	sort(tmp.begin(), tmp.end(), cmp);
	for (int i = 0; i < n; i++) {
		if (last >= tmp[i].second) {
			last -= tmp[i].second;
			w += tmp[i].first;
		}
	}
	vector<int> dp(2 * n + 5);
	for (int i = 0; i < n; i++) {
		for (int j = 2 * n + 4; j >= tmp[i].second; j--) {
			dp[j] = max(dp[j], dp[j - tmp[i].second] + tmp[i].first);
		}
	}
	if (w == dp[m])
		ans++;
	// cout << w << ' ' << dp[m] << '\n';
}

inline void dfs(int x) {
	if (x > n) {
		chk();
		return;
	}
	dfs(x + 1);
	v.set(x);
	dfs(x + 1);
	v.reset(x);
}

inline void sol_f() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
		cin >> a[i];
	ans = 0;
	dfs(1);
	cout << ans << '\n';
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c, t;
	cin >> c >> t;
	init();
	if (10 <= c && c <= 12 || c == 19 || c == 20)
		while (t--)
			sol_b();
	else if (c == 18)
		while (t--)
			sol_a();
	else if (c <= 5)
		while (t--)
			sol_f();
}
// yuri