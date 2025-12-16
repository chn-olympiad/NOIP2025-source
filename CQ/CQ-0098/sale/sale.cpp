#include <bits/stdc++.h>
#define int long long
#define IOS ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr)

using namespace std;
using LL = long long;
using pii = pair<int, int>;

constexpr int MAXN = 1e4, mod = 998244353;

int Case, T, n, m, ans, p[MAXN+5], pos[MAXN+5], fac[MAXN+5], inv[MAXN+5], cnt[MAXN+5], sa[MAXN+5], sb[MAXN+5];
bool vis[MAXN+5];

struct node {
	int x, opt, id;
	bool operator < (const node &T) const {
		if (x * T.opt != T.x * opt) return x * T.opt > T.x * opt;
		if (x != T.x) return x > T.x;
		return id < T.id;
	}
} a[MAXN+5], b[MAXN+5], c[MAXN+5];

inline int C(int x, int y) {
	return x < 0 || y < 0 || x < y ? 0 : fac[x] * inv[y] % mod * inv[x - y] % mod;
}

inline int qpow(int x, int y = mod - 2) {
	int res = 1;
	while (y) {
		if (y & 1) res = res * x % mod;
		x = x * x % mod, y >>= 1;
	}
	return res;
}

inline void init() {
	fac[0] = inv[0] = 1;
	for (int i = 1; i <= MAXN; ++i) fac[i] = fac[i - 1] * i % mod, inv[i] = qpow(fac[i]);
}
map<int, bool> mp;

inline void inc(int &x, int val) { (x += val) >= mod && (x -= mod); }
 
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	IOS;
	init();
	cin >> Case >> T;
	while (T--) {
		mp.clear();
		cin >> n >> m;
		for (int i = 1; i <= n; ++i) {
			cin >> a[i].x, p[i] = a[i].x, a[i].opt = 1, a[i].id = i;
			mp[a[i].x] = true;
		}
		for (int i = 1; i <= n; ++i) a[i + n].x = a[i].x, a[i + n].opt = 2, a[i + n].id = i;
		ans = qpow(2, n);
		sort(a + 1, a + 1 + (n << 1));
		if (m == 1 || mp.size() == 1 || m == 2 * n - 1) { cout << ans << '\n'; continue; }
		if (n <= 10) {
			for (int S = 0; S < (1 << n); ++S) {
				int N = 0, M = 0, mx = 0;
				for (int i = 1; i <= n; ++i) {
					if (S & (1 << i - 1)) b[++N] = {p[i], 1, i};
					else c[++M] = {p[i], 2, i};
					a[i] = {p[i], (S & (1 << i - 1)) ? 1 : 2, i};	
				}
				sort(a + 1, a + 1 + n);
				sort(b + 1, b + 1 + N);
				sort(c + 1, c + 1 + M);
				for (int i = 1; i <= N; ++i) sa[i] = sa[i - 1] + b[i].x;
				for (int i = 1; i <= M; ++i) sb[i] = sb[i - 1] + c[i].x;
				for (int i = 1; i <= min(M, m / 2); ++i) {
					mx = max(mx, sb[i] + sa[min(N, m - i * 2)]);
				}
				int cur = 0, cnt = 0, sum = 0;
				for (int i = 1; i <= n; ++i) {
					if (cur + a[i].opt <= m) {
						cur += a[i].opt;
						sum += a[i].x;
						vis[i] = true;
						pos[++cnt] = i;
					}
				}
				if (sum < mx) --ans;
			}
			cout << ans << '\n';
			continue;
		}
		if (m == 2) {
			for (int i = 1; i <= (n << 1); ++i) {
				if (a[i].opt == 1) {
					bool f = true;
					for (int j = 1; j < i; ++j) 
						if (a[j].opt == 2) { f = false; break; } 
					if (!f) break;
					for (int j = i + 1; j <= (n << 1); ++j) {
						if (a[j].x > a[i].x) {
							inc(ans, mod - 1);
							break; 
						}
					}
				}
			}
			for (int i = 1; i <= (n << 1); ++i) {
				if (a[i].opt == 1) {
					int cnt = n;
					bool f = true;
					for (int j = 1; j <= i; ++j) {
						if (a[j].opt == 2)  { f = false; break; }
						--cnt;
						vis[a[j].id] = true;
					}
					if (!f) break;
					int mx = 0;
					for (int j = i + 1; j <= (n << 1); ++j) {
						if (a[j].opt == 1) {
							--cnt;
							vis[a[j].id] = true;
							if (mx && mx > a[i].x + a[j].x) {
								inc(ans, mod - qpow(2, cnt));
							}
						} else mx = max(mx, a[j].x);
					}
				}
			}
			cout << ans << '\n';
			continue;
		}
		cout << qpow(2, n) << '\n'; 
	}
	return 0;
}
/*
0 1
3 2
1 3 5

0 1
5 5
483903342 335678433 241951671 241951671 251607302

0 1
20 2
387898093 303207301 237306836 387898093 227471226 303207301 203967393 236808433 208224038 260175360 345421416 224573309 308942665 208224038 394396245 85246056 449146618 376245231 225408014 19247188

*/
