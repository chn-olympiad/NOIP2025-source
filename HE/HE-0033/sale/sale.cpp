#include <bits/stdc++.h>

#define int long long

const int N = 5e3 + 5, mod = 998244353;

int ID;
int n, m;
int a[N];
int ans;
int fac[N], ifac[N];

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

inline int C(int n, int m) {
	if (n < 0 || m < 0 || n < m) return 0;
	return fac[n] * ifac[m] % mod * ifac[n - m] % mod;
}

inline void add(int& x, int y) {
	x = (x + y >= mod) ? (x + y - mod) : (x + y);
}

inline int qpow(int a, int b) {
	int res = 1;
	while (b) {
		if (b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}

namespace SubBF {

struct node {
	int a, w; //原价，现价
	
	bool operator < (const node& other) const {
		if (a * other.w == other.a * w) return a > other.a;
		return a * other.w > other.a * w;
	}
} b[15];
int f[25];

inline int calc1() {
	memset(f, 0, sizeof f);
	for (int i = 1; i <= n; ++i)
		for (int j = m; j >= b[i].w; --j)
			f[j] = std::max(f[j], f[j - b[i].w] + b[i].a);
	int res = 0;
	for (int i = 0; i <= m; ++i) res = std::max(res, f[i]);
	return res;
}

inline int calc2() {
	int res = 0, rest = m;
	for (int i = 1; i <= n; ++i)
		if (rest >= b[i].w)
			rest -= b[i].w, res += b[i].a;
	return res;
}

void Main() {
	ans = 0;
	for (int st = 0; st < 1 << n; ++st) {
		for (int i = 1; i <= n; ++i)
			if (st >> (i - 1) & 1)
				b[i].a = a[i], b[i].w = 1;
			else
				b[i].a = a[i], b[i].w = 2;
		std::sort(b + 1, b + n + 1);
		ans += (calc1() == calc2());
	}
	write(ans), puts("");
}

}

namespace SubA {

void Main() {
	write(qpow(2, n)), puts("");
}

}

namespace SubB {

int nxt[N];
void Main() {
	ans = 0;
	std::sort(a + 1, a + n + 1);
	nxt[n] = n + 1;
	for (int i = n - 1; i >= 1; --i)
		if (a[i] == a[i + 1]) nxt[i] = nxt[i + 1];
		else nxt[i] = i + 1;
	for (int i = m - 1; i >= 1; i -= 2) {
		for (int j = n - ((m + i - 1) >> 1); j >= 1; --j) {
			add(ans, C(n - j, n - j + 1 - i));
//			write(ans), puts("");
			if (nxt[j] - 1 - j >= std::max(1ll, n - j + 1 - i - ((m - (i - 1)) >> 1))) add(ans, mod - C(nxt[j] - 1 - j, n - j + 1 - i - ((m - (i - 1)) >> 1)));
//			write(ans), puts("");
		} //爱咋样咋样吧 
//		write(ans), puts("");
	}
	ans = (qpow(2, n) - ans + mod) % mod;
	write(ans), puts("");
}

}

void Main() {
	n = read(), m = read();
	for (int i = 1; i <= n; ++i) a[i] = read();
	if (ID >= 1 && ID <= 5) SubBF::Main();
	else if (ID == 18) SubA::Main();
	else if ((ID >= 10 && ID <= 12) || (ID >= 19 && ID <= 20)) SubB::Main();
}

inline void init(int n) {
	fac[0] = fac[1] = ifac[0] = ifac[1] = 1;
	for (int i = 2; i <= n; ++i) fac[i] = fac[i - 1] * i % mod;
	for (int i = 2; i <= n; ++i) ifac[i] = (mod - mod / i) * ifac[mod % i] % mod;
	for (int i = 2; i <= n; ++i) ifac[i] = ifac[i - 1] * ifac[i] % mod;
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	init(5e3);
	ID = read();
	int T = read();
	while (T--) Main();
	return 0;
}

/*
10 1
5 3
7 10 9 8 8 


*/


/*
哈哈哈哈哈哈甭说别的了，退役是好事啊，whk 不比 OI 好？

比去年 NOIP 低这么多分绷不住了哈哈哈哈

终于退役了，等了这么长时间了

T1 真顺利啊，二十分钟就切了

哈哈哈哈 
*/
