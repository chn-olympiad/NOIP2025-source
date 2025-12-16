#include <bits/stdc++.h>
#define int long long

using namespace std;

inline int read();
void write(int);
void writeln(int);

const int P = 998244353;
int qpow(int a, int b) {
	int ret = 1;
	for(; b; b >>= 1) {
		if(b & 1) ret = ret * a % P;
		a = a * a % P;
	}
	return ret;
}

signed main() {

	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);

	int c = read(), T = read();
	while(T--) {
		int n = read(), m = read();
		for(int i = 1; i <= n; i++) {
			int x = read();
		}
		printf("%lld\n", qpow(2, n));
	}

	return 0;
}

inline int read() {
	int res = 0, f = 1;
	char ch = getchar();
	while(ch < '0' || ch > '9') f = (ch == '-' ? -1 : 1), ch = getchar();
	while(ch >= '0' && ch <= '9') res = (res << 1) + (res << 3) + (ch ^ 48), ch = getchar();
	return res * f;
}

void write(int x) {
	static int sta[55];
	int top = 0;
	do {
		sta[top++] = x % 10;
		x /= 10;
	} while(x);
	while(top) putchar(sta[--top] ^ 48);
}

void writeln(int x) {
	write(x);
	putchar('\n');
}

