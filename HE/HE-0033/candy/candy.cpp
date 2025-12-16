#include <bits/stdc++.h>

#define int long long

const int N = 1e5 + 5;

int n, m, a[N], tot, minn;
int ans;

int read() {
	int res = 0, i = 1;
	char c = getchar();
	while (c < '0' || c > '9') {
		if (c == '-') i = -i;
		c = getchar();
	}
	while (c >= '0' && c <= '9') {
		res = res * 10 + c - '0';
		c = getchar();
	}
	return res * i;
}

void write(int x) {
	if (x < 0) {
		putchar('-');
		x = -x;
	}
	if (x > 9) write(x / 10);
	putchar(x % 10 + '0');
}

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read(), m = read();
	minn = LONG_LONG_MAX;
	for (int i = 1, x, y; i <= n; ++i) {
		x = read(), y = read();
		minn = std::min(minn, x + y);
		a[i] = x;
	}
	std::sort(a + 1, a + n + 1);
//	for (int i = 1; i <= n; ++i) write(a[i]), putchar(' '); puts("");
	tot = (m / minn) * 2;
	m %= minn;
	int j = 0;
	while (j < n && m >= a[j + 1]) m -= a[++j];
	ans = std::max(ans, tot + j);
//	write(tot), putchar(' '), write(j), puts("");
	int tmp;
	while (j < n) {
		tmp = (a[j + 1] - m + minn - 1) / minn;
//		write(tmp), puts("");
		tot -= tmp * 2;
		if (tot < 0) break;
		m += tmp * minn;
//		write(m), puts("");
		m -= a[++j];
//		write(m), puts("");
		while (j < n && m >= a[j + 1]) m -= a[++j];
//		write(m), puts("");
//		write(tot), putchar(' '), write(j), puts("");
		ans = std::max(ans, tot + j);
	}
	write(ans), puts("");
	return 0;
}

/*
2 10
4 1
3 3
*/

/*
哈哈哈哈哈哈甭说别的了，退役是好事啊，whk 不比 OI 好？

比去年 NOIP 低这么多分绷不住了哈哈哈哈

终于退役了，等了这么长时间了

T1 真顺利啊，二十分钟就切了

哈哈哈哈 
*/

/*
我真的要哭了，我有玉米症，小心把我逼急了变成爆米花崩你 
*/
