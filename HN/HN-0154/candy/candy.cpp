/*
 * @file candy.cpp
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
	register int x = 0, sgn = 1;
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

inline i64 readll() {
	register char ch = getchar_unlocked();
	register i64 x = 0, sgn = 1;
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

constexpr int N = 1e5 + 5;

struct candy {
	int num, price;
}c[N << 1];

bool cmp(candy a, candy b) {
	return a.price * 1.0 / a.num < b.price * 1.0 / b.num;
}

void work() {
	int n = read();
	i64 m = readll();
	for (int i = 1; i <= n; i++) {
		c[((i - 1) << 1) + 1] = {1, read()};
		c[i << 1] = {2, c[((i - 1) << 1) + 1].price + read()};
	}
	// 按性价比排序
	std::sort(c + 1, c + 1 + (n << 1), cmp);
	// 找到第一个能够循环购买的
	int cnt = 0, i = 0;
	i64 cost = 0;
	// 1标记是否是因为买不下而退出循环，2标记是否是因为下一个能循环购买的
	bool flag1 = false, flag2 = false;
	while (true) {
		if (c[i + 1].num == 2) {
			flag2 = true;
			break;
		}
		if (cost + c[i].price > m) {
			flag1 = true;
			break;
		}
		i++;
		if (i ^ 0) {
			cnt++;
		}
		cost += c[i].price;
	}
	// printf("%d\n", cnt);
	// 如果能开始循环了
	if (flag2) {
		// 还能买！
		if (cost < m) {
			// 这个唐比在想啥：
			// // 如果太多了买不下
			// if (cost + c[i + 1].price > m) {
			// 	if (cost - c[i].price)
			// }
			// 应该看取前一个和取后面一个的性价比一样吗，如果一样，则继续分讨->不一样的话也继续分讨
			// 越来越唐了？？？
			int space = (m - cost) % (i64)c[i + 1].price;
			int times = (m - cost) / (i64)c[i + 1].price;
			times <<= 1;
			// printf("A space = %d, times = %d\n", space, times);
			// printf("A c[i].price = %d, c[i + 1].price = %d\n", c[i].price, c[i + 1].price);
			if (space + c[i].price >= c[i + 1].price && i ^ 0) {
				// printf("A-1\n");
				cost -= c[i].price;
				cost += c[i + 1].price;
				cnt++;
			}
			// 选择后面的单个的？
			// e.g 6(1) 9(2) 10(1) 当前在 9(2)，假设 space = 10，那么 10 + 6 是当前的最优方案（就是对于任意的在 i 后面的）（算了懒得写了）
			else {
				int j = i + 1;
				int n2 = n << 1;
				// printf("B j = %d, n2 = %d\n", j, n2);
				while (c[j].num ^ 1 && j <= n2) {
					j++;
				}
				if (c[j].price <= space && c[j].num == 1) {
					cost += c[j].price;
					cnt++;
				}// 不然后面就没有为1的
			}
			// 统计一波
			cnt += times;
			cost += times * c[i + 1].price / 2;
			// printf("%d\n", times);
		}
	}

	// printf("%d\n", cost);

	printf("%d\n", cnt);

	return ;
}

int main() {
	#ifndef ONLINE_JUDGE
	file(candy);
	#endif

	work();

	return 0;
}

/*
8:40 想到贪心正解，之前一直自己做题时会想到的方向终于有匹配的题目了
8:49 写代码时发现少了些细节，但是自己想明白了
9:35 调完代码，AC！
*/