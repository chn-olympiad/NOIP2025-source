// query?
// （我们机房一个线段树大手子又要叫一会了uwu）
// QUERY QUERY QUERY QUERY QUERY QUERY QUERY QUERY QUERY QUERY QUERY QUERY QUERY QUERY QUERY
// 不会那咋办 O.O
// :·)
// :·|
// :·(
// :·/ 太菜了我
// O   O
//   .
// ~~~~~
// qwqwqwqwqwqwqwq

// 等会，好像能用 ST 表来做特殊性质

// 等会这对吗，怎么还有单调队列？？？

/*
 * @file query.cpp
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

constexpr int N = 5e4 + 5;

// 对于 st[i][j] 存储的是从 i 开始到 i + 2^j - 1 的区间和
i64 st[N][20];

int a[N];

void buildst(int n) {
	for (int i = 1; i <= n; i++) {
		st[i][0] = a[i];
	}
	int lg = log2(n) + 1;
	for (int i = 1; i <= lg; i++) {
		for (int j = 1; j <= n; j++) {
			st[j][i] = st[j][i - 1] + st[j + (1 << (i - 1))][i - 1];
		}
	}
}

i64 query(int x, int len) {
	i64 ans = 0;
	for (int i = log2(len); i >= 0; i--) {
		if (len & (1 << i)) {
			ans += st[x][i];
			x += (1 << i);
		}
	}
	return ans;
}

void work() {
	int n = read();
	for (int i = 1; i <= n; i++) {
		a[i] = read();
	}
	buildst(n);
	int q = read();
	int b[N], res[N];
	memset(res, -1, sizeof(int) * (n + 5));
	while (q--) {
		int l = read(), r = read();
		for (int i = 1; i <= n - l + 1; i++) {
			b[i] = query(i, l);
		}
		
	}
	return ;
}

int main() {
	#ifndef ONLINE_JUDGE
	file(query);
	#endif

	work();

	return 0;
}