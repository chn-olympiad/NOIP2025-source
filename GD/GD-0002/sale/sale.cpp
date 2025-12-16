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

const int maxn = 5050;
const int mod = 998244353;

inline void fix(int &x) {
	x += ((x >> 31) & mod);
}

ll n, m, a[maxn];
int C[maxn][maxn], pw[maxn], f[maxn];

inline void init() {
	for (int i = 0; i < maxn; ++i) {
		C[i][0] = C[i][i] = 1;
		for (int j = 1; j < i; ++j) {
			fix(C[i][j] = C[i - 1][j - 1] + C[i - 1][j] - mod);
		}
	}
	pw[0] = 1;
	for (int i = 1; i < maxn; ++i) {
		fix(pw[i] = pw[i - 1] + pw[i - 1] - mod);
	}
}

void solve() {
	n = read();
	m = read();
	for (int i = 1; i <= n; ++i) {
		a[i] = read();
	}
	sort(a + 1, a + n + 1, greater<ll>());
	int ans = pw[n];
	f[n + 1] = 1;
	for (int i = n; i; --i) {
		fix(f[i] = f[i + 1] + pw[n - i] - mod);
	}
	for (int i = 1; i <= n; ++i) {
		int p = n + 1;
		for (int j = i + 1; j <= n; ++j) {
			while (p > 1 && a[j] + a[p - 1] < a[i]) {
				--p;
			}
			if (a[j] * 2 > a[i] && a[j] < a[i] && m - 2 - (i - 1) >= 0 && m - 2 - (i - 1) <= j - 2) {
				fix(ans -= 1ULL * C[j - 2][m - 2 - (i - 1)] * f[max(p, j + 1)] % mod);
			}
		}
	}
	printf("%d\n", ans);
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	init();
	int T = 1;
	read();
	T = read();
	while (T--) {
		solve();
	}
	return 0;
}
