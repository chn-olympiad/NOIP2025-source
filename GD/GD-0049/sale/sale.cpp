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
const int mod = 998244353;
inline int fplus(int x, int y) { return x + y >= mod ? x + y - mod : x + y; }
inline int Fplus(int &x, int y) { return x = fplus(x, y); }
inline int fminus(int x, int y) { return x - y < 0 ? x - y + mod : x - y; }
inline int Fminus(int &x, int y) { return x = fminus(x, y); }

const int MAXN = 5005;
int fac[MAXN], inv[MAXN], pw2[MAXN];

void init(int n) {
	inv[1] = 1;
	for (int i = 2; i <= n; ++i) inv[i] = (LL)inv[mod % i] * (mod - mod / i) % mod;
	fac[0] = inv[0] = 1;
	for (int i = 1; i <= n; ++i) fac[i] = (LL)fac[i - 1] * i % mod, inv[i] = (LL)inv[i - 1] * inv[i] % mod;
	pw2[0] = 1;
	for (int i = 1; i <= n; ++i) pw2[i] = fplus(pw2[i - 1], pw2[i - 1]);
}
int C(int n, int m) {
	if (n < 0 || m < 0 || n - m < 0) return 0;
	return (LL)fac[n] * inv[m] % mod * inv[n - m] % mod;
}

int n, m, a[MAXN];

int F(int len1, int len2, int len3, int len4, int K) {
	int sum = 0;
	for (int c = 0; c <= len3; ++c) {
		for (int a = 0; a <= len1; ++a)
			for (int b = 0; b <= len2; ++b) {
				int f = K - a - b;
				int rem = f - c;
				if (!(rem & 1) && rem >= 0 && (rem >> 1) < len4 - b) 
					Fplus(sum, (LL)C(len1, a) * C(len2, b) % mod * C(len3, c) % mod); 
			}
	}
	return sum;
}

int solve(int u, int v) {
	if (a[u] == a[v]) return 0;
	int p1 = upper_bound(a + 1, a + n + 1, a[u] << 1, greater<int>()) - a;
	int p2 = lower_bound(a + 1, a + n + 1, a[u] + a[v], greater<int>()) - a;
	int len1 = p1 - 1, len2 = min(u, p2) - p1, len3 = max(0, u - p2), len4 = p2 - p1 - (u < p2);
	int K = m - len1 - 2;
	return F(len1, len2, len3, len4, K);
}

int main() {
	assert(freopen("sale.in", "r", stdin));
	assert(freopen("sale.out", "w", stdout));
	init(5000);
	int c, T; read(c, T); while (T--) {
		read(n, m);
		for (int i = 1; i <= n; ++i) read(a[i]);
		sort(a + 1, a + n + 1, greater<int>());
//		for (int i = 1; i <= n; ++i) write(a[i], " \n"[i == n]);
		a[n + 1] = 0;
		int sum = pw2[n];
		for (int u = 1; u <= n; ++u) for (int v = u + 1; v <= n + 1; ++v) Fminus(sum, solve(u, v));
		write(sum);
	}
	return 0;
}
