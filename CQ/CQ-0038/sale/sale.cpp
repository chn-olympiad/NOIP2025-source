#include<bits/stdc++.h>
using namespace std;
#define IOS ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr)
using LL = long long;
using pii = pair<int, int>;
#define fi first
#define se second
constexpr int MAXN = 5005, MAX = 5000, mod = 998244353;
inline void inc(int &x, int y) { (x += y) >= mod && (x -= mod); }
inline void dec(int &x, int y) { (x -= y) < 0 && (x += mod); }
inline int qpow(int x, int y = mod - 2) {
	int ret = 1;
	while (y) {
		if (y & 1) ret = (LL)ret * x % mod;
		x = (LL)x * x % mod, y >>= 1;
	}
	return ret;
}
int n, m, pre[MAXN], a[MAXN], sp[MAXN], fac[MAXN], invf[MAXN];
inline int binom(int N, int M) {
	if (N < M || N < 0 || M < 0) return 0;
	return (LL)fac[N] * invf[M] % mod * invf[N - M] % mod;
}
int main() {
	IOS;
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, T; cin >> c >> T;
	fac[0] = invf[0] = sp[0] = 1;
	for (int i = 1; i <= MAX; ++i) {
		fac[i] = (LL)fac[i - 1] * i % mod, invf[i] = qpow(fac[i]);
		sp[i] = sp[i - 1];
		inc(sp[i], qpow(2, i));
	}
	while (T--) {
		cin >> n >> m;
		int ans = qpow(2, n);
		for (int i = 1; i <= n; ++i) cin >> a[i];
		a[++n] = 0;
		sort(a + 1, a + 1 + n);
		for (int i = 1; i <= n; ++i) {
			pre[i] = 0;
			for (int j = 1; j <= n; ++j) {
				if (a[j] > a[i] || (a[j] == a[i] && j > i)) ++pre[i];
			}
		}
		for (int i = 1; i <= n; ++i) {
			int R = 0;
			for (int j = i; j >= 1; --j) if (a[j] * 2 > a[i] && a[j] < a[i]) {
//				int R = lower_bound(a + 1, a + 1 + n, a[i] - a[j]) - a - 1;
				while (a[R + 1] < a[i] - a[j]) ++R;
				if (R >= 1) {
					int cur = (R > 1 ? sp[R - 2] : 0) + 1;
					cur = (LL)cur * binom(pre[j] - 1, m - 2 - pre[i]) % mod;
					dec(ans, cur);
				} 
			}
		}
		cout << ans << '\n';
	}
	return 0;
}
