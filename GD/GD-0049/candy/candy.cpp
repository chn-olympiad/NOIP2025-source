#include <bits/stdc++.h>
using namespace std;
using LL = long long;
mt19937 rnd(chrono::steady_clock::now().time_since_epoch().count());
namespace FastIO {
	char gc() {
		static char buf[1 << 20], *p1, *p2;
		if (p1 == p2) p1 = buf, p2 = buf + fread(buf, 1, 1 << 20, stdin);
		return p1 == p2 ? EOF : *(p1++); 
	}
	template <typename T> void read(T &x) {
		char ch; bool op = 0; x = 0;
		do ch = gc(), op |= ch == '-'; while (ch < '0' || ch > '9');
		do x = x * 10 + (ch & 15), ch = gc(); while (ch >= '0' && ch <= '9');
		if (op) x = -x;
	}
	template <typename T, typename ...U> void read(T &x, U &...y) { read(x), read(y...); }
	template <typename T> void write(T x, char ed = '\n') {
		static int stk[100]; int tp = 0;
		if (x < 0) putchar('-'), x = -x;
		do stk[++tp] = x % 10, x /= 10; while (x);
		for (; tp; --tp) putchar(stk[tp] | 48);
		putchar(ed);
	}
	template <typename T, typename ...U> void write(T x, U ...y) { write(x, ' '), write(y...); }
}
using namespace FastIO;
const int MAXN = 1e6+5;
int n;
LL M, a[MAXN], b[MAXN];

int main() {
	assert(freopen("candy.in", "r", stdin));
	assert(freopen("candy.out", "w", stdout));
	read(n, M);
	for (int i = 1; i <= n; ++i) read(a[i], b[i]), b[i] += a[i];
	sort(a + 1, a + n + 1); sort(b + 1, b + n + 1);
	LL ans = M / b[1] * 2;
	for (int i = 1; i <= n; ++i) {
		a[i] += a[i - 1]; 
		if (a[i] <= M) ans = max(ans, i + (M - a[i]) / b[1] * 2);
	}
	write(ans);
	return 0;
}
