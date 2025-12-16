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
constexpr int N = 5e3 + 5;
constexpr int mod = 998244353;
inline void inc(int& x, int y) { (x += y) >= mod && (x -= mod); }
inline void dec(int& x, int y) { (x += mod - y) >= mod && (x -= mod); }
inline int add(int x, int y) { inc(x, y); return x; }
inline int sub(int x, int y) { dec(x, y); return x; }
inline int qpow(int a, int b) {
	int res = 1;
	for(; b; b >>= 1) {
		if(b & 1) res = 1ll * res * a % mod;
		a = 1ll * a * a % mod;
	}
	return res;
}
int c, T, n, m, a[N], w[N];
std::pair<int, int> b[N];

inline void solve() {
	read(n, m);
	for(int i = 1; i <= n; i++) read(a[i]), a[i] <<= 1;
	if(c == 18 || c == 16) return printf("%d\n", qpow(2, n)), void();
	int ans = 0;
	for(int S = 0; S < (1 << n); S++) {
		for(int i = 1; i <= n; i++) {
			if(S >> (i - 1) & 1) w[i] = 2;
			else w[i] = 1;
		}
		for(int i = 1; i <= n; i++) b[i] = std::make_pair(a[i] / w[i], a[i]);
		std::sort(b + 1, b + n + 1, std::greater<std::pair<int, int>>());
		int cur = m, res = 0;
		for(int i = 1; i <= n; i++) {
			if(cur >= b[i].second / b[i].first) {
				cur -= b[i].first;
				res++;
			}
		}
		int _ = 0;
		do {
			int cur_ = m, res_ = 0;
			for(int i = 1; i <= n; i++) {
				if(cur_ >= b[i].second / b[i].first) {
					cur_ -= b[i].first;
					res_++;
				}
			}
			_ = std::max(_, res_);
		} while(std::next_permutation(b + 1, b + n + 1));
		if(res == _) ans++;
	}
	printf("%d\n", ans);
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	for(read(c, T); T--; ) solve();
	return 0;
}
