#include <bits/stdc++.h>

const int N = 5e3 + 7, mod = 998244353;

int n, m, a[N];
long long ans;

struct Point {
	int t, a, id;
} p[N * 2];

long long fra[N * 2], fraiv[N * 2], pw2[N * 2];
long long modpow(long long a, long long b) {
	long long res = 1;
	while (b) {
		if (b & 1)
			res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}
long long C(int n, int m) {
	if (n < m || m < 0)
		return 0;
	return fra[n] * fraiv[m] % mod * fraiv[n - m] % mod;
}

void solve() {
	scanf("%d%d", &n, &m), ans = 0;
	for (int i = 1; i <= n; ++i)
		scanf("%d", &p[i].a), p[i].t = 2, p[i].id = i, p[i + n].a = p[i].a * 2, p[i + n].t = 1, p[i + n].id = i, a[i] = p[i].a * 2;
	std::sort(a + 1, a + n + 1);
	std::sort(p + 1, p + n * 2 + 1, [](const Point& a, const Point& b) {
		return a.a > b.a || (a.a == b.a && a.t > b.t);
	});
	int ac = 0, bc = 0, cc = n;
//	for (int i = 1; i <= n * 2; ++i)
//		printf("%d %d\n", p[i].a, p[i].t);
	for (int i = 1; i <= n * 2; ++i) {
		if (p[i].t == 2) {
			--bc, ++ac;
		} else {
			--cc;
			int cnt = 0;
			for (int j = i + 1; j <= n * 2; ++j) {
				if (p[j].t == 1)
					continue;
				if (p[j].a * 2 <= p[i].a)
					break;
				ans = (ans + C(ac + bc - 1, m - 2 - ac - cnt) * (std::lower_bound(a + 1, a + n + 1, p[j].a * 2 - p[i].a) - a)) % mod;
//				printf("%d %d %d %d %lld %lld\n", i, j, p[i].a, p[j].a, C(ac + bc - cnt - 1, m - 2 - ac - cnt), std::lower_bound(a + 1, a + n + 1, p[j].a * 2 - p[i].a) - a);
				++cnt;
			}
			++bc;
		}
	}
	printf("%lld\n", (pw2[n] - ans + mod) % mod);
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	fra[0] = 1;
	for (int i = 1; i < N * 2; ++i)
		fra[i] = fra[i - 1] * i % mod;
	fraiv[N * 2 - 1] = modpow(fra[N * 2 - 1], mod - 2);
	for (int i = N * 2 - 2; i >= 0; --i)
		fraiv[i] = fraiv[i + 1] * (i + 1) % mod;
	pw2[0] = 1;
	for (int i = 1; i < N * 2; ++i)
		pw2[i] = pw2[i - 1] * 2 % mod;
		
	int t, c;
	scanf("%d%d", &c, &t);
	while(t--)
		solve();
	return 0;
}
