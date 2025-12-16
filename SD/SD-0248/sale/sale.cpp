#include <bits/stdc++.h>
#define int long long

using namespace std;

inline int read() {
	int x = 0, f = 1; char ch = getchar();
	while (!isdigit(ch)) {if (ch == '-') f = -1; ch = getchar();}
	while (isdigit(ch)) {x = x * 10 + ch - 48; ch = getchar();}
	return x * f;
}

const int N = 5e3 + 10, mod = 998244353;

inline int qpow (int x, int y) {
	int base = x, res = 1;
	while (y) {
		if (y & 1)
			res = (res * base) % mod;
		base = base * base % mod;
		y >>= 1;
	}
	
	return res;
}

struct S1 {
	int w, a;
} g[N];

int C, T, n, m, a[N], dp[N << 1], w[N];

inline bool cmp (int x, int y) {
	return x > y;
}

inline bool CS1 (S1 x, S1 y) {
	return x.a * y.w > y.a * x.w;
}

inline void mian () {
	n = read(); m = read();
	bool SPEA = 1;
	for (int i = 1; i <= n; ++i)
		a[i] = read(),
		SPEA &= (a[i] == a[1]);
	
	if (n == 1) {
		printf("2\n");
		return ;
	}
	
	if (SPEA || m == n + n - 1) {
		printf("%lld\n", qpow(2, n));
		return ;
	}
	
	sort (a + 1, a + n + 1, cmp);
	
//	if (m == 2) {
//		int k1 = 0, k2 = 0;
//		for (int i = 3; i <= n; ++i) {
//			if (a[i] > a[1]) k1 ++;
//			if (a[i] > a[2]) k2 ++;
//		}
//		printf("%lld\n", (qpow(2, n - 2) + );
//		return ;
//	}
	
	int ans = 0;
	
	for (int p = 0; p < (1 << n); ++p) {
		for (int i = 1; i <= m; ++i)
			dp[i] = 0;
		for (int i = 1; i <= n; ++i) {
			w[i] = (p >> (i - 1)) & 1; w[i] ++;
			g[i] = S1{w[i], a[i]};
			for (int j = m; j >= w[i]; --j) 
				dp[j] = max(dp[j], dp[j - w[i]] + a[i]);
		}
		
//		printf("%lld %lld\n", p, dp[m]);
		int mx = dp[m];
		
		sort (g + 1, g + n + 1, CS1);
		
		int cur = 0, mk = m;
		for (int i = 1; i <= n; ++i)
			if (mk >= g[i].w) {
				cur += g[i].a; mk -= g[i].w;
			}
		
		if (cur == mx) ans ++;
	}
	
	printf("%lld\n", ans);
}

signed main () {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	C = read(); T = read();
	while (T --) mian();
	return 0;
}

