#include <bits/stdc++.h>

#define int long long

const int N = 5e4 + 5;

int n, a[N], q;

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

void write(unsigned long long x) {
	if (x < 0) {
		putchar('-');
		x = -x;
	}
	if (x > 9) write(x / 10);
	putchar(x % 10 + '0');
}

int L, R;
unsigned long long ans;
void solve() {
	L = read(), R = read();
	ans = 0;
	for (int i = 1, tmp, res; i <= n; ++i) {
		res = LONG_LONG_MIN;
		for (int l = std::max(1ll, i - R + 1); l <= i; ++l) {
			tmp = 0;
			for (int j = l; j < std::max(l + L - 1, i); ++j) tmp += a[j];
			for (int r = std::max(l + L - 1, i); r <= std::min(n, l + R - 1); ++r) {
				tmp += a[r];
				if (tmp > res) res = tmp;
			}
		}
//		printf("%lld\n", res);
		ans ^= i * (unsigned long long)res;
	}
	write(ans), puts("");
}

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	n = read();
	for (int i = 1; i <= n; ++i) a[i] = read();
	q = read();
	while (q--) solve();
	return 0;
}



/*
哈哈哈哈哈哈甭说别的了，退役是好事啊，whk 不比 OI 好？

比去年 NOIP 低这么多分绷不住了哈哈哈哈

终于退役了，等了这么长时间了

T1 真顺利啊，二十分钟就切了

哈哈哈哈 
*/

/*
叫你天天白蓝，遭报应了吧

哈哈哈哈 

想到马上就能放假了我就高兴，再也不用碰这个 OI 了哈哈哈哈哈哈哈 
*/
