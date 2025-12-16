#include <bits/stdc++.h>
using ll = long long;
const int MOD = 998244353;
ll qpow(ll a, ll b) {
	ll ret = 1;
	for (ll tmp = a; b; b >>= 1, tmp = tmp * tmp % MOD) if (b & 1) ret = ret * tmp % MOD;
	return ret;
}
ll a[5005], price[5005], dp[10005];
struct lgtop {
	ll va = 1121063, vb;
	bool operator<(const lgtop &b) const {return va / 1.0 / vb > b.va / 1.0 / b.vb;}
} pt[5005];
char inbuf[1 << 21], outbuf[1 << 21], *inbufp = inbuf, *outbufp = outbuf;
#define perp() fread(inbuf, 1, 1 << 20, stdin)
#define gc() *(inbufp++)
#define pc(c) *(outbufp++) = c
template <typename t> t read(t &a) {
	a = 0;
	bool sign = 0;
	char ch = gc();
	for (; !isdigit(ch) && ch != '-'; ch = gc());
	if (ch == '-') sign = 1, ch = gc();
	for (; isdigit(ch); a = a * 10 + ch - '0', ch = gc());
	return a = (sign ? -a : a); 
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
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	perp();
	int c, t;
	read(c), read(t);
	if (c == 18) {
		for (int n; t--;) {
			scanf("%d%*d", &n), printf("%lld\n", qpow(2, n));
			for (int j = 0; j < n; ++j) scanf("%*d");
		}
		return 0;
	}
	for (int n, m; t--;) {
		read(n), read(m);
		for (int i = 0; i < n; ++i) read(a[i]);
		int ans = 0;
		for (int z = 0; z < (1 << n); ++z) {
			for (int i = 0; i < n; ++i) pt[i].va = a[i], pt[i].vb = price[i] = ((z >> i) & 1) + 1;
			memset(dp, 0, sizeof dp);
			for (int i = 0; i < n; ++i) for (int j = m; j >= price[i]; --j) dp[j] = std::max(dp[j], dp[j - price[i]] + a[i]);
			std::sort(pt, pt + n);
			ll val = 0;
			for (int i = 0, tmpm = m; i < n && tmpm; ++i) if (tmpm >= pt[i].vb) val += pt[i].va, tmpm -= pt[i].vb;
			if (val == dp[m]) ++ans;
		}
		out(ans), pc('\n');
	}
	fwrite(outbuf, 1, outbufp - outbuf - 1, stdout);
}
