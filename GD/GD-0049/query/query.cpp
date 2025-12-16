#include <bits/stdc++.h>
using namespace std;
using LL = long long;
using ULL = unsigned long long;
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
bool Mst;
const int MAXN = 1e4+5;
int n, q, cnt;
LL s[MAXN];
const LL INF = 4e18;
const int B = 100;
const int SIZ = 105; 
int lb[SIZ], rb[SIZ], bel[MAXN];
LL F[SIZ][MAXN], g[MAXN];

int que[MAXN];
bool Med;
void solve(int len, LL *f) {
	int l = 1, r = 0;
	auto cost = [&](int L) { return s[L + len - 1] - s[L - 1]; };
	for (int x = 1; x <= n; ++x) {
		while (l <= r && que[l] <= x - len) ++l;
		if (x + len - 1 <= n) {
			while (l <= r && cost(que[r]) <= cost(x)) --r;
			que[++r] = x;
		}
//		write(que[l], " \n"[x == n]);
		f[x] = max(f[x], cost(que[l]));
	}
}

int main() {
	assert(freopen("query.in", "r", stdin));
	assert(freopen("query.out", "w", stdout));
	fprintf(stderr, "%f\n", (&Mst - &Med) / 1048576.0);
	read(n);
	for (int i = 1; i <= n; ++i) read(s[i]), s[i] += s[i - 1];
	memset(F, 0xc0, sizeof F);
	for (int l = 1, r = 0; l <= n; l = r + 1) {
		r = min(l + B - 1, n);
		for (int x = l; x <= r; ++x) bel[x] = cnt;
	}
	for (int i = 1; i <= n; ++i) solve(i, F[bel[i]]);
//	return 0;
	read(q);
	while (q--) {
		int l, r; read(l, r);
		memset(g, 0xc0, sizeof g);
		if (bel[l] == bel[r]) {
			for (int i = l; i <= r; ++i) solve(i, g);
		} else {
			for (int i = l; i <= rb[bel[l]]; ++i) solve(i, g);
			for (int i = lb[bel[r]]; i <= r; ++i) solve(i, g);
			for (int i = bel[l] + 1; i <= bel[r] - 1; ++i) 
				for (int x = 1; x <= n; ++x) g[x] = max(g[x], F[i][x]);
		}
		ULL sum = 0;
		for (int x = 1; x <= n; ++x) sum ^= g[x] * x;
		write(sum);
	}
	return 0;
}
