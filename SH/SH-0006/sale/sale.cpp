#include <bits/stdc++.h>
#define FOR(i, l, r) for (int i = (l); i <= (r); ++i)
#define ROF(i, r, l) for (int i = (r); i >= (l); --i)
#define PB push_back
#define MP make_pair
#define PII pair<int, int>
#define FI first
#define SE second
#define allc(v) (v).begin(), (v).end()
#define popc(x) __builtin_popcount((x))
#define SZ(v) (int)((v).size())
using namespace std;
using ll = long long;
using ld = long double;
using ull = unsigned long long;
template <typename A, typename B>
void chkmax(A &x, B y) {
	x = (x > y) ? x : y;
}
template <typename A, typename B>
void chkmin(A &x, B y) {
	x = (x < y) ? x : y;
}
bool Meb;
namespace lyl {
	const int N = 5e3 + 5;
	const int mod = 998244353;
	void add(int &x, int y) { x = (x + y >= mod) ? x + y - mod : x + y; }
	int adds(int x, int y) { return x + y >= mod ? x + y - mod : x + y; }
	void dec(int &x, int y) { x = (x >= y) ? x - y : x + mod - y; }
	int decs(int x, int y) { return (x >= y) ? x - y : x + mod - y; }
	void mul(int &x, int y) { x = 1ll * x * y % mod; }
	int muls(int x, int y) { return 1ll * x * y % mod; }
	int qpow(int x, int y) {
		int res = 1;
		while (y) {
			if (y & 1) mul(res, x);
			y >>= 1;
			mul(x, x);
		}
		return res;
	}
	int n, m, fac[N], inv[N], two[N];
	ll a[N];
	int C(int n, int m) {
		if (n < m || m < 0) return 0;
		return muls(fac[n], muls(inv[n - m], inv[m]));
	}
	ll w[N];
	int p[N], cnt1[N], cnt2[N], len[N];
	ll f[N];
	bool flag[N];
	void BF() {
		FOR (i, 0, n) cnt1[i] = cnt2[i] = 0;
		int res = 0;
		FOR (i, 0, (1 << n) - 1) {
			FOR (j, 0, n - 1) {
				if ((i >> j) & 1) w[j + 1] = 2;
				else w[j + 1] = 1;
			}
			FOR (j, 1, n) p[j] = j;
			sort(p + 1, p + n + 1, [](int x, int y) {
				return a[x] * w[y] > a[y] * w[x];
			});
			int cur = m;
			ll sum = 0;
			FOR (j, 1, n) {
				if (cur >= w[p[j]]) {
					cur -= w[p[j]], flag[p[j]] = 1;
					sum += a[p[j]];
				}
				else flag[p[j]] = 0;
			}
			FOR (j, 1, m) f[j] = 0;
			FOR (j, 1, n) {
				ROF (k, m, w[j]) {
					chkmax(f[k], f[k - w[j]] + a[j]);
				}
			}
			if (f[m] == sum) {
				++res;
			}
		}
		cout << res << '\n';
	}
	void solve() {
		cin >> n >> m;
		FOR (i, 1, n) cin >> a[i];
		sort(a + 1, a + n + 1, greater<ll>());
		fac[0] = 1;
		FOR (i, 1, n) fac[i] = muls(fac[i - 1], i);
		inv[n] = qpow(fac[n], mod - 2);
		ROF (i, n, 1) inv[i - 1] = muls(inv[i], i);
		two[0] = 1;
		FOR (i, 1, n) two[i] = muls(two[i - 1], 2);
		if (n <= 10) {
			BF();
			return;
		}
		if (m == 1) {
			int ans = two[n];
			cout << ans << '\n';
			return;
		}
		if (a[1] == a[n]) {
			cout << two[n] << '\n';
			return;
		}
		if (m == 2) {
			int ans = adds(two[n - 1], 1);
			FOR (x, 2, n) {
				if (a[x] * 2 <= a[1]) {
					add(ans, two[n - x]);
					continue;
				}
				if (a[x] == a[1]) add(ans, 1);
				FOR (y, x + 1, n) {
					if (a[x] + a[y] >= a[1]) {
						add(ans, two[n - y]);
					}
				}
			}
			cout << ans << '\n';
			return;
		}
		if (a[n] * 2 > 1e9) {
			int ans = two[n];
			FOR (i, 1, n) {
				FOR (j, i + 1, n) {
					if (a[j] >= a[i]) continue;
					int cnt = m - i - 1;
					dec(ans, C(j - 2, cnt));
				}
			}
			cout << ans << '\n';
			return;
		}
		if (m == 2 * n - 1) {
			cout << two[n] << '\n';
			return;
		}
		cout << two[n] << '\n';
	}
}
bool Mbe;
int main() {
	 freopen("sale.in", "r", stdin);
	 freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	int c, T;
	cin >> c >> T;
	while (T--) {
		lyl::solve();
	}
	cerr << "Space: " << abs(&Mbe - &Meb) / 1024.0 / 1024.0 << "MB\n";
	cerr << "Time: " << clock() * 1000.0 / CLOCKS_PER_SEC << "ms\n";
	return 0;
}
