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

const int maxn = 50050;
const int logn = 18;
const ll inf = 0x3f3f3f3f3f3f3f3fLL;

ll a[maxn], ans[maxn], b[maxn], st1[logn][maxn], st2[logn][maxn], suf[maxn][105];
int n, m, L, R, q[maxn];

inline ll qmax(int l, int r) {
	int k = __lg(r - l + 1);
	return max(st1[k][l], st1[k][r - (1 << k) + 1]);
}

inline ll qmin(int l, int r) {
	int k = __lg(r - l + 1);
	return min(st2[k][l], st2[k][r - (1 << k) + 1]);
}

void dfs(int l, int r) {
	if (r - l + 1 < L) {
		return;
	}
	if (l == r) {
		ans[l] = max(ans[l], a[l] - a[l - 1]);
		return;
	}
	int mid = (l + r) >> 1;
	dfs(l, mid);
	ll mx = -inf;
	for (int i = l; i <= mid; ++i) {
		int x = max(mid + 1, L + i - 1), y = min(R + i - 1, r);
		if (x <= y) {
			mx = max(mx, qmax(x, y) - a[i - 1]);
		}
		ans[i] = max(ans[i], mx);
	}
	mx = -inf;
	for (int i = r; i > mid; --i) {
		int x = max(l, i - R + 1), y = min(mid, i - L + 1);
		if (x <= y) {
			mx = max(mx, a[i] - qmin(x - 1, y - 1));
		}
		ans[i] = max(ans[i], mx);
	}
	dfs(mid + 1, r);
}

struct DS {
	ll f[7][105];
	
	inline ll query(int l, int r) {
		int k = __lg(r - l + 1);
		return max(f[k][l], f[k][r - (1 << k) + 1]);
	}
	
	inline void init() {
		for (int j = 1; j <= 6; ++j) {
			for (int i = 1; i + (1 << j) - 1 <= 100; ++i) {
				f[j][i] = max(f[j - 1][i], f[j - 1][i + (1 << (j - 1))]);
			}
		}
	}
} D[maxn];

void solve() {
	n = read();
	for (int i = 1; i <= n; ++i) {
		a[i] = a[i - 1] + read();
	}
	for (int i = 0; i <= n; ++i) {
		st1[0][i] = a[i];
		st2[0][i] = a[i];
	}
	for (int j = 1; (1 << j) <= n + 1; ++j) {
		for (int i = 0; i + (1 << j) - 1 <= n; ++i) {
			st1[j][i] = max(st1[j - 1][i], st1[j - 1][i + (1 << (j - 1))]);
			st2[j][i] = min(st2[j - 1][i], st2[j - 1][i + (1 << (j - 1))]);
		}
	}
	for (int k = 1; k <= 100; ++k) {
		for (int i = 1; i <= n; ++i) {
			b[i] = (i < k ? -inf : a[i] - a[i - k]);
		}
		int hd = 1, tl = 0;
		for (int i = n; i; --i) {
			while (hd <= tl && q[hd] >= i + k) {
				++hd;
			}
			while (hd <= tl && b[q[tl]] <= b[i]) {
				--tl;
			}
			q[++tl] = i;
			D[i].f[0][k] = b[q[hd]];
		}
	}
	for (int i = 1; i <= n; ++i) {
		suf[i][101] = -inf;
		for (int j = 100; j; --j) {
			suf[i][j] = max(suf[i][j + 1], D[i].f[0][j]);
		}
		D[i].init();
	}
	m = read();
	while (m--) {
		L = read();
		R = read();
		mems(ans, -0x3f);
		if (L <= 100) {
			for (int i = 1; i <= n; ++i) {
				ans[i] = (R <= 100 ? D[i].query(L, R) : suf[i][L]);
			}
			L = 101;
		}
		if (L <= R) {
			dfs(1, n);
		}
		ull res = 0;
		for (int i = 1; i <= n; ++i) {
			res ^= (1ULL * i * ans[i]);
		}
		printf("%llu\n", res);
	}
}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int T = 1;
	// T = read();
	while (T--) {
		solve();
	}
	return 0;
}
