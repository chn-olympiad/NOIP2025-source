#include <cstdio>
#include <iostream>
#include <algorithm>
using namespace std;

const int mod = 998244353;
inline int add(int a, int b) { return a += b, a >= mod ? a - mod : a; }
inline int sub(int a, int b) { return a -= b, a < 0 ? a + mod : a; }
inline int mul(int a, int b) { return (int)((unsigned long long)a * b % mod); }

using ll = long long;

const int N = 5e3 + 10;
const ll inf = 0x3f3f3f3f3f3f3f3f;

int Tid;
int n, m, a[N];

namespace sub1 {

bool check() {
	if (Tid) return Tid <= 5;
	return n <= 10;
}

const int N = 15, M = 2 * N;

int idx[N], w[N];
ll f[M];

void solve() {
	for (int i = 1; i <= n; ++i) {
		idx[i] = i;
	}
	int ans = 0;
	for (int s = 0; s < 1 << n; ++s) {
		for (int i = 1; i <= n; ++i) {
			w[i] = (s >> (i - 1) & 1) + 1;
		}
		for (int i = 1; i <= m; ++i) {
			f[i] = -inf;
		}
		f[0] = 0;
		for (int i = 1; i <= n; ++i) {
			for (int j = m; j >= w[i]; --j) {
				f[j] = max(f[j], f[j - w[i]] + a[i]);
			}
		}
		ll mx = -inf;
		for (int i = 0; i <= m; ++i) {
			mx = max(mx, f[i]);
		}
		sort(idx + 1, idx + n + 1, [] (int x, int y) {
			int X = a[x] * w[y];
			int Y = a[y] * w[x];
			if (X == Y) return a[x] > a[y];
			return X > Y;
		});
		int rm = m;
		ll val = 0;
		for (int j = 1; j <= n; ++j) {
			int i = idx[j];
			if (rm >= w[i]) {
				rm -= w[i];
				val += a[i];
			}
		}
		ans += val == mx;
	}
	printf("%d\n", ans);
}

}

#if 0

namespace sub2 {

bool check() {
	if (Tid) return (10 <= Tid && Tid <= 12) || Tid == 19 || Tid == 20;
	for (int i = 1; i <= n; ++i)
		if (a[i] <= 500000000)
			return false;
	return true;
}

int fac[N], Inv[N], ifac[N];

inline int C(int n, int m) {
	return mul(fac[n], mul(ifac[m], ifac[n - m]));
}

void solve() {
	Inv[1] = 1;
	for (int i = 2; i <= n; ++i) {
		Inv[i] = mul(mod - mod / i, Inv[mod % i]);
	}
	fac[0] = ifac[0] = 1;
	for (int i = 1; i <= n; ++i) {
		fac[i] = mul(fac[i - 1], i);
		ifac[i] = mul(ifac[i - 1], Inv[i]);
	}
	int ans = 0;
	for (int x = 0; x <= n; ++x) {
		// thers is x ge w=1
		if (x + 2 * (n - x) <= m || x == 0 || x == n || (m - x) % 2 == 0) {
			ans = add(ans, C(n, x));
		} else {
//			int A = x;
			int B = (m - x) / 2;
//			int C = n - x;
			for (int i = 1; i <= n; ++i) {
				if (i > 1 && a[i] == a[i - 1]) continue;
				int K = 0, Q = 1;
				for (int j = 1; j <= n; ++j) {
					K += a[j] > a[i];
					if (a[j] < a[i]) Q = add(Q, Q);
				}
				if (K > x - 1) continue;
				int res = 0;
				for (int o = 0; o <= B && o <= K; ++o)
					res = add(res, C(K, o));
				res = mul(res, Q);
				ans = add(ans, res);
			}
		}
	}
	printf("%d\n", ans);
}

}

namespace see {

const int N = 15, M = 2 * N;

int idx[N], w[N];
ll f[M];
bool choose[N];

void solve() {
	for (int i = 1; i <= n; ++i) {
		idx[i] = i;
		printf("%d ", a[i]);
	}
	puts("");
	int ans = 0;
	for (int s = 0; s < 1 << n; ++s) {
		for (int i = 1; i <= n; ++i) {
			w[i] = (s >> (i - 1) & 1) + 1;
			choose[i] = false;
		}
		for (int i = 1; i <= m; ++i) {
			f[i] = -inf;
		}
		f[0] = 0;
		for (int i = 1; i <= n; ++i) {
			for (int j = m; j >= w[i]; --j) {
				f[j] = max(f[j], f[j - w[i]] + a[i]);
			}
		}
		ll mx = -inf;
		for (int i = 0; i <= m; ++i) {
			mx = max(mx, f[i]);
		}
		sort(idx + 1, idx + n + 1, [] (int x, int y) {
			int X = a[x] * w[y];
			int Y = a[y] * w[x];
			if (X == Y) return a[x] > a[y];
			return X > Y;
		});
		int rm = m;
		ll val = 0;
		for (int j = 1; j <= n; ++j) {
			int i = idx[j];
			if (rm >= w[i]) {
				rm -= w[i];
				val += a[i];
				choose[i] = true;
			}
		}
		if (val == mx) {
			++ans;
//			for (int i = 1; i <= n; ++i) {
//				printf("%d ", w[i]);
//			}
//			puts("");
		}
		
		
		bool bad = false;
		for (int j = 1; j <= n; ++j) {
			int i = idx[j];
			if (w[i] == 1) {
				for (int k = j + 1; k <= n; ++k) {
					int ii = idx[k];
					if (w[ii] == 1) {
						
					}
				}
			}
		}
		int cnt1 = 0, j = 0;
		for (int i = 1; i <= n; ++i) {
			if (choose[i] && w[i] == 1) {
				++cnt1;
				j = i;
			}
		}
		if (cnt1 && cnt1 <= m && (m - cnt1) % 2 == 1) {
			for (int k = 1; k <= n; ++k)
				if (!choose[k] && w[k] == 2 && a[k] > a[j]) {
					bad = true;
					break;
				}
		}
		if (bad != (val != mx)) {
			puts("ERR");
			printf("n = %d, m = %d\n", n, m);
			printf("cnt1 = %d\n", cnt1);
			printf("val = %lld, mx = %lld\n", val, mx);
			printf("bad = %s, real = %s\n", bad ? "true" : "false", val != mx ? "true" : "false");
			for (int i = 1; i <= n; ++i) {
				printf("%d ", w[i]);
			}
			puts("");
			for (int i = 1; i <= n; ++i) {
				printf("%d ", idx[i]);
			}
			puts("");
			for (int i = 1; i <= n; ++i) {
				printf("%d ", w[idx[i]]);
			}
			puts("");
			
			exit(1);
		}
	}
	printf("%d\n", ans);
	puts("========================");
}

}

#endif

namespace sub3 {

bool check() {
	if (m == 2 * n - 1) return true;
	for (int i = 2; i <= n; ++i)
		if (a[i] != a[i - 1])
			return false;
	return true;
}

void solve() {
	int ans = 1;
	for (int i = 1; i <= n; ++i) {
		ans = add(ans, ans);
	}
	printf("%d\n", ans);
}

}

void solve() {
	scanf("%d%d", &n, &m);
	for (int i = 1; i <= n; ++i) {
		scanf("%d", &a[i]);
	}
	sort(a + 1, a + n + 1, greater<int>());
#ifndef XuYueming
#endif
	if (sub1::check()) return sub1::solve();
	if (sub3::check()) return sub3::solve();
//	see::solve();
}

int main() {
#ifndef XuYueming
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
#endif
	int t;
	scanf("%d%d", &Tid, &t);
	while (t--) {
		solve();
	}
	return 0;
}

