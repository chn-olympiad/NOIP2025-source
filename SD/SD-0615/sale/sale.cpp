#include <bits/stdc++.h>
using namespace std;

#define rep(i, a, b) for (int i(a); i <= (b); ++i)
#define repr(i, a, b) for (int i(a); i < (b); ++i)
#define per(i, a, b) for (int i(a); i >= (b); --i)
#define perr(i, a, b) for (int i(a); i > (b); --i)

inline void ckmx(int &a, int b) { a < b && (a = b); }
inline void ckmn(int &a, int b) { a > b && (a = b); }

const int N = 5005, mod = 998244353;

int n, m;
typedef pair <int, int> pii;
#define fi first
#define se second
pii a[N];
int fac[100005], fiv[100005], pw2[100005];

inline void rd(int &a, int c = 0) {
	while (!isdigit(c = getchar()));
	for (a = 0; isdigit(c); c = getchar()) a = (a << 3) + (a << 1) + (c ^ 48);
}
void wrt(int x) {
	if (x > 9) wrt(x / 10);
	putchar(x % 10 ^ 48);
}
bool cmp(pii a, pii b) {
	if (a.fi == b.fi) return a.se < b.se;
	return a.fi > b.fi;
}
int qpw(int a, int b) {
	int R = 1;
	for (; b; b >>= 1) {
		if (b & 1) R = 1ll * R * a % mod;
		a = 1ll * a * a % mod;
	}
	return R;
}
void init() {
	rep(i, fac[0] = 1, 1e5) fac[i] = 1ll * fac[i - 1] * i % mod;
	fiv[100000] = qpw(fac[100000], mod - 2);
	per(i, 99999, 0) fiv[i] = 1ll * fiv[i + 1] * (i + 1) % mod;
	rep(i, pw2[0] = 1, 1e5) pw2[i] = (pw2[i - 1] + pw2[i - 1]) % mod;
}
int C(int n, int m) {
	if (n < 0 || m < 0 || n < m) return 0;
	return 1ll * fac[n] * fiv[m] % mod * fiv[n - m] % mod;
}
int D(int a, int b, int c) {
	return C(a + b, c - a);
}
bool cmp2(pii a, pii b) {
	return a.fi > b.fi / 2;
}
void solve() {
	rd(n), rd(m);
	rep(i, 1, n) {
		rd(a[i].fi), a[i].se = i; 
		a[i].fi *= 2;
	}
	sort(a + 1, a + n + 1, cmp);
//	rep(i, 1, n) cout << a[i].fi << "   " << a[i].se << endl;
	a[n + 1] = {0, 0};
	int ans = 0;
	rep(i, 1, n) {
		int p2;
		int vl = a[i].fi / 2;
		{
			int l = 1, r = n;
			while (l < r) {
				int mid = (l + r + 1) >> 1;
				if (cmp2(a[mid], a[i])) l = mid;
				else r = mid - 1;
			}
			p2 = l;
		}
//		cout << i << " " << vl << " " << p2 << endl;
		int p = n + 1;
		rep(j, i + 1, p2) {
			int ct = D(i - 1, j - i - 1, m - 2);
			int mxb = a[i].fi - a[j].fi - 1;
			while (p > p2 && a[p].fi <= mxb) p--;
//			cout << i << "   " << j << "   " << ct << "   " << p << "   " << mxb << " " << i - 1 << " " << j - i - 1 << " " << m - 2 << endl;
			ans = (ans + 1ll * ct * pw2[n - p]) % mod;
		}
	}
	wrt((pw2[n] - ans + mod) % mod), putchar(10);
}
int main() {
//	int _ = clock();
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout); 
	init();
//	cerr << clock() - _ << endl;
	int T;
	rd(T), rd(T);
	while (T--) solve();
//	cerr << clock() - _;
	return 0;
}
/*
0 1
3 2
1 3 5
*/

