#include <bits/stdc++.h>
using ll = long long;
const int N = 5e4 + 5;
int a[N];
const int BEFN = 32;
ll qz[N], ans[N], bef[N][BEFN];
char inbuf[1 << 20], outbuf[1 << 20], *inbufp = inbuf, *outbufp = outbuf;
#define perp() fread(inbuf, 1, 1 << 20, stdin)
#define gc() *(inbufp++)
#define pc(c) *(outbufp++) = c
template <typename t> void read(t &a) {
	a = 0;
	bool sign = 0;
	char ch = gc();
	for (; !isdigit(ch) && ch != '-'; ch = gc());
	if (ch == '-') sign = 1, ch = gc();
	for (; isdigit(ch); a = a * 10 + ch - '0', ch = gc());
}
template <typename t> void out(t &a) {
	static int st[35], stop;
	stop = 0;
	do {
		st[stop++] = a % 10, a /= 10;
	} while (a);
	for (int i = stop - 1; i >= 0; --i) pc(st[i] + '0');
}
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	perp();
	int n;
	read(n);
	for (int i = 1; i <= n; ++i) read(a[i]), qz[i] = qz[i - 1] + a[i];
	for (int j = 1; j <= BEFN; ++j) for (int i = 1; i <= n; ++i) bef[i][j] = LLONG_MIN;
	for (int i = 1; i <= BEFN; ++i) for (int j = 0; j <= n - i; ++j) for (int k = j + 1; k <= j + i; ++k)
		bef[k][i] = std::max(bef[k][i], qz[j + i] - qz[j]);
	int q;
	read(q);
	for (int l, r; q--;) {
		read(l), read(r);
		for (int i = 1; i <= n; ++i) ans[i] = LLONG_MIN;
		for (int j = l; j <= std::min(BEFN, r); ++j) for (int i = 1; i <= n; ++i) ans[i] = std::max(ans[i], bef[i][j]);
		for (int i = std::max(BEFN + 1, l); i <= r; ++i) for (int j = 0; j <= n - i; ++j) for (int k = j + 1; k <= j + i; ++k)
			ans[k] = std::max(ans[k], qz[j + i] - qz[j]);
		unsigned long long pr = 0;
		for (int i = 1; i <= n; ++i) pr ^= ans[i] * 1ull * i;
		out(pr), pc('\n');
	}
	fwrite(outbuf, 1, outbufp - outbuf - 1, stdout);
}
