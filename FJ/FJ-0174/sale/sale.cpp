#include <bits/stdc++.h>
using namespace std;

typedef long long LL;

const int MAXN = 5e3 + 5;
const int MOD = 998244353;

int Case, t;
int n, m;
int a[MAXN], w[MAXN];

bool cmp(int a, int b) {
	return a > b;
}

struct node {
	int a, w;
} c[MAXN];

bool cmpnode(node nx1, node nx2) {
	double t1 = 1.0 * nx1.a / nx1.w;
	double t2 = 1.0 * nx2.a / nx2.w;
	if ((t1 < t2 || t1 > t2)) {
		return t1 > t2;
	}
	return nx1.a > nx2.a;
}

int fac[MAXN]; // 阶乘 
int ifac[MAXN]; // 逆元  

int qpow(int a, int b) {
	int ret = 1;
	while (b) {
		if (b & 1)
			ret = 1ll * ret * a % MOD;
		a = 1ll * a * a % MOD;
		b >>= 1;
	}
	return ret;
}

int C(int n, int m) {
	return 1ll * fac[n] * ifac[m] % MOD * ifac[n - m] % MOD;
}

LL dp[MAXN << 1];

namespace Solution1 {
	// for n <= 10
	// 直接暴力枚举方案  
	// O(n^2 * 2^n)
	
	void solve(void) {
		while (t--) {
			scanf("%d %d", &n, &m);
			for (int i = 1; i <= n; ++i) {
				scanf("%d", &a[i]);
			}
			int maxsta = (1 << n);
			int ans = 0;
			for (int sta = 0; sta < maxsta; ++sta) {
				for (int i = 1; i <= n; ++i)
					if (sta & (1 << (i - 1)))
						w[i] = 2;
					else
						w[i] = 1;
				for (int i = 1; i <= n; ++i) {
					c[i].a = a[i];
					c[i].w = w[i];
				}
				sort(c + 1, c + n + 1, cmpnode);
				// 贪心答案 
				LL txda = 0; 
				int mm = m;
				for (int i = 1; i <= n; ++i) {
					if (mm >= c[i].w) {
						mm -= c[i].w;
						txda += c[i].a;
					}
				}
				// 实际最优 
				for (int i = 0; i <= m; ++i)
					dp[i] = 0;
				for (int i = 1; i <= n; ++i) {
					for (int j = m; j >= c[i].w; --j)
						dp[j] = max(dp[j], dp[j - c[i].w] + c[i].a);
				}
				if (txda == dp[m])
					++ans;
			}
			printf("%d\n", ans);
		}
	}
}

namespace Solution2 {
	// for m == 2
	
	int ans = 0;
	
//	int f(int id, int maxn) {
//		if (id > n)
//			return 1;
//		int ret = qpow(2, )
//	}
	
	void solve(void) {
		while (t--) {
			scanf("%d %d", &n, &m);
			for (int i = 1; i <= n; ++i) {
				scanf("%d", &a[i]);
			}
			sort(a + 1, a + n + 1, cmp);
			ans = 0;
			// w[1] = 1 时 , 
			// 需要保证之后如果要选某个数，使得 a[i] > a[2] / 2 
			for (int i = 2; i <= n; ++i) {
				// w[2~i-1] = 2, w[i] = 1
				ans = (1ll * ans + qpow(2, n - i)) % MOD;
			}
			// w[1] = 2 时，分为两种情况：
			// 1. 我选 1，保证剩余的不存在 ai>a[1]/2
			int g = 1;
			for (int i = 2; i <= n; ++i)  {
				if (a[i] * 2 <= a[1]) {
					g = 1ll * g * 2 % MOD;
				}
			}
			ans = (1ll * ans + g) % MOD;
			// 2. 我不选 1，说明剩余的只选 w[i] = 1 的  
			// 我需要满足选出的两个 a 的和不小于 a[1] 
			for (int pr = n, pl; pr > 1; --pr) {
				for (pl = min(pl, pr - 1); pl > 1; --pl) {
					while (pl > 1 && a[pl] + a[pr] < a[1]) {
						--pl;
					}
					ans = (1ll * ans + qpow(2, n - pr)) % MOD;
				}
			}
//			for (int i = 2; i <= n; ++i) {
//				for (int j = i + 1; j <= n; ++j) {
//					if (a[i] + a[j])
//				}
//			} 
			printf("%d\n", ans);
		}
	}
}

namespace Solution3 {
	// 对于任意的 a, a/2 < ai 
	// 一旦我定价 w为 2，就一定放到最后  
	
	void solve(void) {
		
	}
}

namespace Solution4 {
	void solve(void) {
		while (t--) {
			scanf("%d %d", &n, &m);
			for (int i = 1; i <= n; ++i)
				scanf("%d", &a[i]);
			sort(a + 1, a + n + 1, cmp);// 从大到小  
			LL ans = qpow(2, n);
			for (int id = 1; id <= n; ++id) {
				// w[i] = 1, 其余的为 2
				// 性价比相当于 a[i]*2 与其他 a[i]
				for (int i = 1; i <= n; ++i) {
					w[i] = 2;
				}
				w[id] = 1;
				for (int i = 1; i <= n; ++i) {
					c[i].a = a[i];
					c[i].w = w[i];
				}
				sort(c + 1, c + n + 1, cmpnode);
				// 贪心答案 
				LL txda = 0; 
				int mm = m;
				for (int i = 1; i <= n; ++i) {
					if (mm >= c[i].w) {
						mm -= c[i].w;
						txda += c[i].a;
					}
				}
				// 实际最优 
				for (int i = 0; i <= m; ++i)
					dp[i] = 0;
				for (int i = 1; i <= n; ++i) {
					for (int j = m; j >= c[i].w; --j)
						dp[j] = max(dp[j], dp[j - c[i].w] + c[i].a);
				}
				if (txda == dp[m])
					ans = (ans + MOD - 1) % MOD;
			}
			for (int i = 1; i <= n; ++i) {
				c[i].a = a[i];
				c[i].w = 2;
			}
			sort(c + 1, c + n + 1, cmpnode);
			// 贪心答案 
			LL txda = 0; 
			int mm = m;
			for (int i = 1; i <= n; ++i) {
				if (mm >= c[i].w) {
					mm -= c[i].w;
					txda += c[i].a;
				}
			}
			// 实际最优 
			for (int i = 0; i <= m; ++i)
				dp[i] = 0;
			for (int i = 1; i <= n; ++i) {
				for (int j = m; j >= c[i].w; --j)
					dp[j] = max(dp[j], dp[j - c[i].w] + c[i].a);
			}
			if (txda == dp[m])
				ans = (ans + MOD - 1) % MOD;
			printf("%lld\n", ans);
		}
	}
}

int main(void) {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	fac[0] = 1;
	for (int i = 1; i < MAXN; ++i)
		fac[i] = 1ll * fac[i - 1] * i % MOD;
	ifac[MAXN - 1] = qpow(fac[MAXN - 1], MOD - 2);
	for (int i = MAXN - 2; i >= 0; --i)
		ifac[i] = 1ll * ifac[i + 1] * (i + 1) % MOD;
	scanf("%d %d", &Case, &t);
//	if (!Case) {
//		Solution2::solve();
//		return 0;
//	}
	if (Case <= 5) {
		Solution1::solve();
		return 0;
	}
	if ((7 <= Case && Case <= 9) || (14 <= Case && Case <= 15)) {
		Solution2::solve();
		return 0;
	}
	if (Case == 16 || Case == 18) {
		while (t--) {
			scanf("%d %d", &n, &m);
			for (int i = 1; i <= n; ++i)
				scanf("%d", &a[i]);
			printf("%d\n", qpow(2, n));
		}
		return 0;
	}
	if ((10 <= Case && Case <= 12) || (19 <= Case && Case <= 20)) {
		Solution3::solve();
		return 0;
	}
	if (Case == 17) {
		Solution4::solve();
		return 0;
	}
	return 0;
}
