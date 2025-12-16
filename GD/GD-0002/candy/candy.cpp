#include <bits/stdc++.h>
#define fst first
#define scd second
#define pb emplace_back
#define mkp make_pair
#define mems(a, x) memset((a), (x), sizeof(a))

using namespace std;
using ll = long long;
using ull = unsigned long long;
using db = double;
using ldb = long double;
using pii = pair<int, int>;
using pll = pair<ll, ll>;

namespace IO {
	const int maxn = 1 << 20;
	
	char ibuf[maxn], *iS, *iT;
	
	inline char gc() {
		return (iS == iT ? (iT = (iS = ibuf) + fread(ibuf, 1, maxn, stdin), (iS == iT ? EOF : *iS++)) : *iS++);
	}
	
	template<typename T = ll>
	inline T read() {
		char c = gc();
		T x = 0;
		bool f = 0;
		while (c < '0' || c > '9') {
			f |= (c == '-');
			c = gc();
		}
		while ('0' <= c && c <= '9') {
			x = x * 10 + c - '0';
			c = gc();
		}
		return f ? ~(x - 1) : x;
	}
}

using IO::read;

const int maxn = 100100;

ll n, m;
struct node {
	ll a, b;
} a[maxn];

void solve() {
	n = read();
	m = read();
	ll mn = 1e18;
	for (int i = 1; i <= n; ++i) {
		a[i].a = read();
		a[i].b = read();
		mn = min(mn, a[i].a + a[i].b);
	}
	sort(a + 1, a + n + 1, [&](const node &a, const node &b) {
		return a.a < b.a;
	});
	ll s = 0, ans = 0;
	for (int i = 0; i <= n; ++i) {
		s += a[i].a;
		if (s > m) {
			break;
		}
		ans = max(ans, i + (m - s) / mn * 2);
	}
	printf("%lld\n", ans);
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int T = 1;
	// T = read();
	while (T--) {
		solve();
	}
	return 0;
}
