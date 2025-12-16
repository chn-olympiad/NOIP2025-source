#include <bits/stdc++.h>
#define gc() (iS == iT && (iT = (iS = buf) + fread(buf, 1, 1 << 20, stdin), iS == iT) ? EOF : *iS++)
char buf[1 << 20], *iS = buf, *iT = buf;
template <typename _Tp> inline void read(_Tp& x) {
	x = 0; bool f = 0; char c = gc();
	for(; !std::isdigit(c); c = gc()) f |= c == '-';
	for(; std::isdigit(c); c = gc()) x = (x << 1) + (x << 3) + (c ^ '0');
	if(f)  x = ~x + 1;
}
template <typename _Tp, typename ...Args>
inline void read(_Tp& x, Args& ...args) {
	read(x), read(args...);
}
typedef long long i64;
constexpr int N = 1e5 + 5;
int n; i64 m, x[N], y[N], ans;

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	read(n, m);
	for(int i = 1; i <= n; i++) read(x[i], y[i]), y[i] += x[i];
	i64 w = *std::min_element(y + 1, y + n + 1);
	std::sort(x + 1, x + n + 1);
	for(int i = 1; i <= n; i++) x[i] += x[i - 1];
	for(int i = 0; i <= n; i++) {
		if(m < x[i]) break;
		ans = std::max(ans, i + std::max(((m - x[i]) / w) * 2, 0ll));
	}
	printf("%lld\n", ans);
	return 0;
}
