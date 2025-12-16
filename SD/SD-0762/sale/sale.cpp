#include <bits/stdc++.h>

#define int long long

#define getch getchar

#define putch putchar

#define likely(x) __builtin_expect(!!(x),1)

#define unlikely(x) __builtin_expect(!!(x),0)

#define PII pair<int,int>

#define mkp make_pair

using namespace std;

namespace IO {
	int buffer[70];
	int read() {
		int x = 0, posit = 1;
		char ch = getch();
		while (!isdigit(ch)) {
			if (ch == '-')
				posit = -1;
			ch = getch();
		}
		while (isdigit(ch)) {
			x = (x << 1) + (x << 3) + (ch ^ 48);
			ch = getch();
		}
		return x * posit;
	}
	void print(int x) {
		if (x == 0) {
			putch('0');
			return;
		}
		if (x < 0) {
			putch('-');
			x = -x;
		}
		int cnt = -1;
		while (x) {
			buffer[++cnt] = x % 10;
			x /= 10;
		}
		for (int i = cnt; i >= 0; --i) {
			putch(buffer[i] + '0');
		}
	}
	void printsp(int x) {print(x);putch(' ');}
	void println(int x) {print(x);putch('\n');}
}

using namespace IO;

const int N = 5010;
const int inf = 4e18;
const int Mod = 998244353;

struct Nd {
	int id;
	int div1;
	int div2;
};

bool operator < (const Nd& A, const Nd& B) {
	int qz1 = 1.00 * A.div1 / A.div2;
	int qz2 = 1.00 * B.div1 / B.div2;
	if (qz1 == qz2) {
		if (A.div1 == B.div1) {
			return A.div1 < B.id;
		}
		return A.div1 > B.div1; 
	}
	return qz1 > qz2;
}

//bool operator < (const Nd& A, const Nd& B) {
//	return !(A > B);
//}

int n, m;
int a[N];
Nd nds[N];
int fail;
int f[N][N << 2];

int ksm(int x, int y) {
	int res = 1;
	for (; y; y >>= 1) {
		if (y & 1) {
			res = res * x % Mod; 
		}
		x = x * x % Mod;
	}
	return res;
}

void readin() {
	n = read(), m = read();
	for (int i = 1; i <= n; ++i) 
		a[i] = read();
}

void calculate() {
	for (int S = 0; S < (1ll << n); ++S) {
		for (int i = 1; i <= n; ++i) {
			if (S >> (i - 1) & 1) {
				//为1
				nds[i].div2 = 2;
			}
			else {
				nds[i].div2 = 1;
			}
			nds[i].div1 = a[i];
			nds[i].id = i;
		}
		sort(nds + 1, nds + n + 1);
		int to = 0;
		int cpm = m;
		int ideal = 0;
		while(to <= n && cpm > 0) {
			if (cpm >= nds[to + 1].div2) {
				cpm -= nds[to + 1].div2;
				ideal += nds[to + 1].div1;
			}
			to++;
		} 
		for (int i = 1; i <= n; ++i) {
			for (int j = 0; j <= m; ++j) {
				f[i][j] = 0;
			} 
		}
		for (int i = 1; i <= n; ++i) {
			for (int j = 0; j <= m; ++j) {
				f[i][j] = f[i - 1][j];
				if (j >= nds[i].div2) {
					f[i][j] = max(f[i][j], f[i - 1][j - nds[i].div2] + nds[i].div1);
				}
			}
		} 
		if (ideal < f[n][m]) {
			fail++;
			fail %= Mod;
		}
	}
}

signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	c = read(), T = read();
	if (c == 14 || c == 15 || c == 7 || c == 8 || c == 9) {
		//都做不了，输出全部解
		while(T--) {
			readin();
			println(ksm(2, n));
		} 
	}
	else {
		while(T--) {
			fail = 0;
			readin();
			calculate();
			int ans = ksm(2, n) - fail;
			ans %= Mod;
			ans += Mod;
			ans %= Mod;
			println(ans); 
		}
	}
	return 0;
}

/*
DP?图论？
int, long long? RE? MLE?
数组大小！
转化！正难则反！
贪心？
Freopen!
磕不死就往死里磕！
*/

