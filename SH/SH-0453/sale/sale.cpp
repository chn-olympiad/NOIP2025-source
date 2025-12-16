#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const int N = (int)5e3 + 11, p = 998244353;
int n, m;
ll dp[N << 1];

struct Candy {
	ll v;
	int p;
	bool operator < (const Candy &A) const {
		if (v != A.v)
			return v > A.v;
		return p < A.p;
	}
} a[N], c[N];

ll qp(ll x, int y) {
	ll res = 1;
	while (y) {
		if (y & 1)
			res = res * x % p;
		x = x * x % p;
		y >>= 1;
	}
	return res;
}

bool cmp(const int &x, const int &y) {
	return x > y;
}

inline void solve() {
	scanf("%d%d", &n, &m);
	bool A = 1;
	for (int i = 1; i <= n; i++) {
		scanf("%lld", &a[i].v), a[i].p = i;
		if (a[i].v != a[1].v)
			A = 0;
	}
	ll ans = 0;
	if (A || m == 1) {
		ans = qp(2, n);
		if (m == 1)
			--ans;
		printf("%lld\n", ans);
		return;
	}
	sort(a + 1, a + n + 1);
	if (m == 2) {
		if (n == 1)
			printf("2\n");
		else if (n == 2)
			printf("4\n");
		else {
			int p1 = n + 1;
			ans = 1;
			for (int i = 2; i <= n && p1 == n + 1; i++)
				if (a[1].v >> 1 >= a[i].v)
					p1 = i;
			int p2 = n + 1;
			for (int i = 3; i <= n && p2 == n + 1; i++)
				if (a[2].v + a[i].v <= a[1].v)
					p2 = i;
			if (p1 >= p2)
				ans += qp(2, n - p1 + 1), ans %= p;
			else
				ans += (p2 - p1 + 1LL) * qp(2, n - p2 + 1) % p, ans %= p;
			for (int i = 1; i < n; i++)
				for (int j = i + 1; j <= n; j++)
					if (a[i].v + a[j].v > a[1].v && a[1].v >> 1 < a[i].v)
						ans += qp(2, n - j), ans %= p;
			printf("%lld\n", ans);
		}
		return;
	}
	for (int i = 0; i < (1 << n); i++) {
		for (int j = 0; j < n; j++) {
			c[j + 1].p = ((i >> j) & 1);
			if (!c[j + 1].p)
				c[j + 1].p = 2, c[j + 1].v = a[j + 1].v;
			else
				c[j + 1].v = (a[j + 1].v << 1);
		}
		sort(c + 1, c + n + 1);
		int w = 0;
		ll sum = 0;
		for (int j = 1; j <= n; j++)
			if (w + c[j].p <= m)
				sum += (c[j].p == 1 ? c[j].v / 2 : c[j].v), w += c[j].p;
		for (int j = 0; j <= m; j++)
			dp[j] = 0;
		for (int j = 1; j <= n; j++)
			for (int k = m; k >= c[j].p; k--)
				dp[k] = max(dp[k], dp[k - c[j].p] +
				(c[j].p == 1 ? c[j].v / 2 : c[j].v));
		if (dp[m] == sum)
			ans = (ans + 1) % p;
	}
	printf("%lld\n", ans);
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int T, c;
	scanf("%d%d", &c, &T);
	while (T--)
		solve();
	return 0;
}
