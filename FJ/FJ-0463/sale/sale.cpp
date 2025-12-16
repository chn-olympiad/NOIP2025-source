#include <bits/stdc++.h>

#define MAX_N ((int) 5e3)
#define MOD (998244353)

int dp[MAX_N + 1][MAX_N + 1];
inline int c(int n, int m) { return n < m || m < 0 ? 0 : dp[n][m]; }

int n, m;
struct E {
	int v, id;
	inline bool operator < (const E& y) const { return v == y.v ? id < y.id : v < y.v; }
} a[MAX_N + 1];

main()
{
//	freopen("sale.in", "r", stdin);
//	freopen("sale.out", "w", stdout);

	int _; scanf("%*d %d", &_);

	for (int i = 0; i <= MAX_N; i++) {
		dp[i][0] = 1;
		for (int j = 1; j <= i; j++)
			dp[i][j] = (dp[i - 1][j - 1] + dp[i - 1][j]) % MOD;
	}

	while (_ --> 0) {
		scanf("%d %d", &n, &m);
		for (int i = 1; i <= n; i++) scanf("%d", &a[i].v);

		for (int i = 1; i <= n; i++) a[i].id = i;
		std::sort(a + 1, a + n + 1);

		long long ans = 0; m -= 2;

		for (int i = 1, c3 = 1; i < n; i++, (c3 <<= 1) %= MOD)
			for (int j = i + 1, p2 = j, p4 = j; j <= n; j++) {
				if (a[j].v <= a[i].v) continue;
				while (p2 <= n && a[p2].v < 2 * a[j].v) p2++;
				while (p4 <= n && a[p4].v <= a[i].v + a[j].v) p4++;

				int c2 = n - p2 + 1, c4 = p2 - p4;
				printf("\t(v1, v3) = (%d, %d): %lld\n", a[j].v, a[i].v, (long long) (c(n - i, m - c2) - c(n - i - c4, m - c2 - c4)) * c3);
				(ans += (long long) (c(n - i, m - c2) - c(n - i - c4, m - c2 - c4)) * c3) %= MOD;
			}
		for (int i = 1, p2 = i, p3 = i; i <= n; i++) {
			while (p2 <= n && a[p2].v < 2 * a[i].v) p2++;
			while (p3 <= n && a[p3].v <= a[i].v) p3++;

			int c2 = n - p2 + 1, c3 = p2 - p3;
			(ans += c(n - i, m - c2) - c(n - i - c3, m - c2 - c3)) %= MOD;
			printf("\tv1 = %d: %lld\n", a[i].v, c(n - i, m - c2) - c(n - i - c3, m - c2 - c3));
		}

		long long tot = 1;
		while (n --> 0) (tot <<= 1) %= MOD;

		printf("%lld\n", ((tot - ans) % MOD + MOD) % MOD);
	}

	return (0 - 0);
}
