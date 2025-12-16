#include <bits/stdc++.h>
using namespace std;

constexpr int MOD = 998244353;
long long qpow(long long x, long long y) {
	long long bas = (y & 1) ? (x % MOD) : 1;
	if(y <= 1) {
		return bas;
	}
	long long fac = qpow(x, y >> 1);
	return fac * bas % MOD * fac % MOD;
}
int workc (int T) {
	while (T--) {
		int n, m;
		scanf ("%d%d", &n, &m);
		struct node {
			int idx, x, w;
		} a[16];
		long long f[32] = {0};
		for (int i = 0; i < n; ++i) {
			a[i].idx = i;
			scanf ("%d", &a[i].x);
		}
		int S0 = 1 << n;
		int scnt = 0;
		for (int S = 0; S < S0; ++S) {
			sort (a, a + n, [] (const node & x, const node & y) {
				return x.idx < y.idx;
			});
			for (int i = 0; i < n; ++i) {
				a[i].w = (!! (S & (1 << i))) + 1;
			}
			sort (a, a + n, [] (const node & x, const node & y) {
				long long lh = x.x * 1ll * y.w, rh = y.x * 1ll * x.w;
				return (lh ^ rh) ? (lh > rh) : ((x.x ^ y.x) ? (x.x > y.x) : (x.idx < y.idx));
			});
			memset (f, 0, sizeof (f));
			int tmp = m;
			long long val = 0;
			for (int i = 0; i < n; ++i) {
				if (tmp >= a[i].w) {
					tmp -= a[i].w;
					val += a[i].x;
				}
				for (int j = m; j >= a[i].w; --j) {
					f[j] = max (f[j], f[j - a[i].w] + a[i].x);
				}
			}

			if (val == f[m]) {
				++ scnt;
			}
			scnt %= MOD;
		}
		printf ("%d\n", scnt % MOD);
	}
	return 0;
}
int a[5005];
int main (void) {
	freopen ("sale.in", "r", stdin);
	freopen ("sale.out", "w", stdout);
	int c, T;
	scanf ("%d%d", &c, &T);
	if (c >= 1 && c <= 5) {
		return workc (T);
	}
	while (T--) {
		int n, m;
		scanf ("%d%d", &n, &m);
		int flga = 0;
		for (int i = 1; i <= n; ++i) {
			scanf ("%d", a + i);
			flga += (a[i] == a[i - 1]);
		}
		sort(a + 1, a + 1 + n, greater<int>());
		if(flga == n - 1) {
			printf("%lld\n", qpow(2, n));
			continue;
		}
	}
	return 0;
}
