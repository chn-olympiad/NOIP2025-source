#include <bits/stdc++.h>
using namespace std;
using i32 = int32_t;
using u32 = uint32_t;
using i64 = int64_t;
using u64 = uint64_t;
#define csep constexpr
csep i32 inf32 = 0x3f3f3f3f;
csep i64 inf64 = 0x3f3f3f3f3f3f3f3fll;

// -------------------------------------------------------------------------------------

csep i32 MAXN = 5e3 + 5;
csep u64 mod = 998244353;

inline void md(u64 &x) {
	if (x >= mod)
		x -= mod;
}

inline u64 qpow(u64 x, i32 y) {
	u64 ret = 1;
	while (y) {
		if (y & 1)
			(ret *= x) %= mod;
		(x *= x) %= mod;
		y >>= 1;
	}
	return ret;
}

u64 fac[MAXN], inv[MAXN], facinv[MAXN];

inline void preproc() {
	fac[1] = fac[0] = inv[1] = facinv[1] = facinv[0] = 1;
	for (i32 i = 2; i < MAXN; ++i) {
		fac[i] = fac[i - 1] * i % mod;
		inv[i] = (mod - mod / i) * inv[mod % i] % mod;
		facinv[i] = facinv[i - 1] * inv[i] % mod;
	}
}
inline u64 binom(i32 x, i32 y) {
	if (x < 0 || x < y)
		return 0;
	return fac[x] * facinv[x - y] % mod * facinv[y] % mod;
}

i32 _subtask;

namespace nle10 {

	i32 n, m;
	i64 a[MAXN], w[MAXN];
	u64 ans;
	i32 p[MAXN];
	inline bool slv2() {
		iota(p + 1, p + n + 1, 1);
		sort(p + 1, p + n + 1, [&](i32 x, i32 y)->bool {
			if (a[x] / w[x] != a[y] / w[y])
				return a[x] / w[x] > a[y] / w[y];
			if (a[x] != a[y])
				return a[x] > a[y];
			return x < y;
		});
		i32 mr = m;
		for (i32 i = 1; i <= n; ++i) {
			if (mr >= 2) {
				mr -= w[p[i]];
				continue;
			}
			if (mr == 1) {
				i64 premin1 = inf64, sufmax2 = -1, sufmax1 = 0;
				for (i32 j = 1; j < i; ++j)
					if (w[p[j]] == 1)
						premin1 = min(premin1, a[p[j]]);
				for (i32 j = i; j <= n; ++j)
					if (w[p[j]] == 2)
						sufmax2 = max(sufmax2, a[p[j]]);
					else
						sufmax1 = max(sufmax1, a[p[j]]);
				if (premin1 == inf64 || sufmax2 == -1)
					return 1;
				if (sufmax2 > premin1 + sufmax1)
					return 0;
				return 1;
			}
		}
		return 1;
	}
	void init() {ans = 0;}
	int mian() {
		cin >> n >> m;
		for (i32 i = 1; i <= n; ++i) {
			cin >> a[i];
			a[i] <<= 1;
		}
		for (i32 S = 0; S < (1 << (n + 1)); S += 2) {
			for (i32 i = 1; i <= n; ++i)
				w[i] = 1 + ((S >> i) & 1);
			if (slv2())
				++ans;
		}
		cout << ans << endl;
		return 0;
	}

}

namespace meq2n1 {

	i32 n, m;
	i64 a[MAXN];

	void init() {}
	int mian() {
		cin >> n >> m;
		for (i32 i = 1; i <= n; ++i)
			cin >> a[i];
		cout << qpow(2, n) << '\n';
		return 0;
	}

}

namespace meq2 {

	i32 n, m;
	i64 a[MAXN];
	u64 ans;

	void init() {ans = 0;}
	int mian() {
		cin >> n >> m;
		for (i32 i = 1; i <= n; ++i) {
			cin >> a[i];
			a[i] <<= 1;
		}
		sort(a + 1, a + n + 1), reverse(a + 1, a + n + 1);
		for (i32 i = 2; i <= n; ++i) {
			if (a[1] / 2 >= a[i])
				break;
			u64 cur = 1;
			for (i32 j = 3; j <= n; ++j)
				if (a[j] < a[1] - a[i])
					md(cur <<= 1);
			md(ans += cur);
		}
		cout << (qpow(2, n) + mod - ans) % mod << '\n';
		return 0;
	}

}

namespace A {

i32 n, m;
i64 a[MAXN];

void init() {}
int mian() {
	cin >> n >> m;
	for (i32 i = 1; i <= n; ++i)
		cin >> a[i];
	u64 ans = qpow(2, n);
	if (m == 1) {
		cout << ans << '\n';
		return 0;
	}
	for (i32 y = 0; y < m; ++y)
		if ((y & 1) == ((m - 1) & 1))
			md(ans += mod - binom(n, y));
	cout << ans << '\n';
	return 0;
}

}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	i32 T;
	cin >> _subtask >> T;
	preproc();
	while (T--) {
		if (_subtask <= 5)
			nle10::init(), nle10::mian();
		else if (_subtask == 16)
			meq2n1::init(), meq2n1::mian();
		else if ((7 <= _subtask && _subtask <= 9) || (14 <= _subtask && _subtask <= 15))
			meq2::init(), meq2::mian();
		else if (_subtask == 18)
			A::init(), A::mian();
	}
	fflush(stdout);
	return 0;
}