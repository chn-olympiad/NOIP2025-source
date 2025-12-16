/*
 * @file sale.cpp
 * @author HN-0154 (luogu @734491)
 * @comments I need subscribe!
 * @date 2025-11-29
 */
#include <bits/stdc++.h>
#define file(s)\
	freopen(#s".in", "r", stdin), freopen(#s".out", "w", stdout)

using i64 = long long;
using ull = unsigned long long;
using i28 = __int128;
using f32 = double;
using ldb = long double;

inline int read() {
	register char ch = getchar_unlocked();
	int x = 0, sgn = 1;
	for (; !isdigit(ch); ch = getchar_unlocked()) {
		if (ch == '-') {
			sgn = -1;
		}
		if (ch == EOF) {
			return -1;
		}
	}
	for (; isdigit(ch); ch = getchar_unlocked()) {
		x = x * 10 + ch - '0';
	}
	return x * sgn;
}

constexpr i64 mod = 998244353;

i64 qp(i64 a, i64 b) {
	i64 x = 1;
	while (b > 0) {
		if (b & 1) {
			x = a * x % mod;
		}
		b >>= 1;
		a = a * a % mod;
	}
	return x;
}

void work() {
	int n = read(), m = read();
	for (int i = 1; i <= n; i++) {
		int a = read();
	}
	printf("%lld\n", qp(2, n));
	return ;
}

int main() {
	#ifndef ONLINE_JUDGE
	file(sale);
	#endif

	int c = read(), t = read();
	while (t--) {
		work();
	}

	return 0;
}