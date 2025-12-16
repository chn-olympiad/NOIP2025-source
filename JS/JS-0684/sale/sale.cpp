#include <bits/stdc++.h>
using namespace std;

#define ll long long

const ll N = 10050, mod = 998244353;
ll cid, tc, n, m, ans, a[N], w[N], p[N], dp[N << 1];

void inpUt() {
	scanf("%lld %lld", &n, &m);
	for (ll i = 1; i <= n; i++) {
		scanf("%lld", &a[i]);
	}
}

bool cmpP(ll x, ll y) {
	if (a[x] * w[y] != a[y] * w[x]) {
		return a[x] * w[y] > a[y] * w[x];
	}
	return w[x] > w[y];
}

void dfs(ll u) {
	if (u == n + 1) {
		for (ll i = 1; i <= n; i++) {
			p[i] = i;
		}
		for (ll i = 1; i <= m; i++) {
			dp[i] = 0;
		}
		sort(p + 1, p + n + 1, cmpP);
		ll res = 0, cur = 0, sum = 0;
		for (ll i = 1; i <= n; i++) {
			for (ll j = m; j >= w[p[i]]; j--) {
				dp[j] = max(dp[j], dp[j - w[p[i]]] + a[p[i]]);
				res = max(res, dp[j]);
			}
			if (sum + w[p[i]] <= m) {
				sum += w[p[i]];
				cur += a[p[i]];
			}
		}
		if (res == cur) {
			ans++;
		}
		return;
	}
	w[u] = 1;
	dfs(u + 1);
	w[u] = 2;
	dfs(u + 1);
}

void solve1_5() {
	ans = 0;
	dfs(1);
	printf("%lld\n", ans);
}

void solveA() {
	ans = 1;
	for (ll i = 1; i <= n; i++) {
		ans *= 2;
		ans %= mod;
	}
	printf("%lld\n", ans);
}

void solve17() {
	sort(a + 1, a + n + 1);
	ans = 1;
	for (ll i = 1; i <= n; i++) {
		ans *= 2;
		ans %= mod;
	}
	if (a[1] < a[2] && a[1] * 2 > a[2]) {
		ans--;
		ans = (ans + mod) % mod;
	}
	printf("%lld\n", ans);
}

ll qpow(ll x, ll y) {
	if (y == 0) {
		return 1;
	}
	ll res = qpow(x, y / 2);
	res = res * res % mod;
	if (y % 2) {
		res = res * x % mod;
	}
	return res;
}

void solve2() {
	ans = 0;
	sort(a + 1, a + n + 1);
	for (ll i = 1; i < n; i++) {
		ll cur = a[n] - a[i] - 1;
		if (a[i] * 2 <= a[n]) {
			continue;
		}
		ll pos = upper_bound(a + 1, a + n + 1, cur) - a - 1;
		ans += qpow(2ll, pos);
		ans %= mod;
	}
	ans = (qpow(2ll, n) - ans + mod) % mod;
	printf("%lld\n", ans);
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%lld %lld", &cid, &tc);
	while (tc--) {
		inpUt();
		if (1 <= cid && cid <= 5) {
			solve1_5();
		}
		if (cid == 16 || cid == 18) {
			solveA();
		}
		if (cid == 17) {
			solve17();
		}
		if ((7 <= cid && cid <= 9) || (14 <= cid && cid <= 15)) {
			solve2();
		}
	}
	return 0;
}