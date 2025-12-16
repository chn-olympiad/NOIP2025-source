#include<bits/stdc++.h>
namespace whaleL {
using namespace std;
#define ll long long
#define pii pair<int, int>
#define fi first
#define se second
#define emp emplace
#define emb emplace_back
#define pbk push_back
#define re return
#define con continue
#define brk break
#define il inline
#define gn (cout << "\n", 0)
#define fo(i, j, n) for(int i = (j); i <= (n); i ++)
#define fu(i, j, n) for(int i = (j); i < (n); i ++)
#define fr(i, j, n) for(int i = (j); i >= (n); i --)
#define f(i, n) fo(i, 1, n)
#define u(i, n) fu(i, 0, n)
#define r(i, n) fr(i, n, 1)
#define sml(a, b) (a = min(a, b))
#define big(a, b) (a = max(a, b))
il void P() {cerr << '\n';}
template<typename m, typename...ms>
void P(m x,ms...y) {
	cerr << x << " ", P(y...);
}
#ifdef _MJawa_
#define p(x...) cerr<<"["#x"] Line " << __LINE__ << " : ", P(x);
#define g(...) do{x;}while(false);
#else
#define p(...) 0
#define g(...)
#endif
#ifdef DISFILE
#define file(...)
#else
#define file(x) freopen(#x".in", "r", stdin), freopen(#x".out", "w", stdout)
#endif
}using namespace whaleL;
#define int ll
const int N = 1e4 + 233;
const int MM = 1e3 + 02;

const int mod = 998244353;
#define mo(x) (((x) + mod) % mod)
#define l(x) (1 << (x))

il int pwr(int u, int k) {
	int res = 1;
	while (k) {
		if (k & 1) res = mo(res * u);
		u = mo(u * u);
		k >>= 1;
	}
	re res;
}

il int inv(int u) {re pwr(u, mod - 2);}
int fc[N], ifc[N];
il void init() {
	fc[0] = ifc[0] = 1;
	f(i, 1e4) {
		fc[i] = mo(fc[i - 1] * i);
		ifc[i] = inv(fc[i]);
	}
}
il int A(int n, int m) {re mo(fc[n] * ifc[n - m]);}
il int C(int n, int m) {re mo(A(n, m) * ifc[m]);}

struct node {
	int a, b, w, p;
}a[N];
int n, m, M;
il void SOLVE() {
	cin >> n >> m; M = m;
	u(i, n) cin >> a[i].a, a[i].a <<= 1, a[i].p = i;
	a[n] = {0, 0, 1, n + 1};
	int ans = 0;
	for (int j = 0, jv, sv, d, x = l(n); j < x; j ++) {
		sort(a, a + n, [&](node &a, node &b){
			re a.p < b.p;
		});
		u(i, n) a[i].w = (j & l(i) ? 2 : 1), a[i].b = a[i].a / a[i].w;
		sort(a, a + n, [&](node &a, node &b){
			if (a.b == b.b) 
				re a.a == b.a ? a.p < b.p : a.a > b.a;
			else re a.b > b.b;
		});
		d = sv = 0, m = M;
		jv = 1e14, d = 1e14;
		fo(i, 0, n) {
			if (m >= a[i].w) {
				m -= a[i].w;
				if (a[i].w == 1) {
					jv -= jv - d;
					d = a[i].a;
					jv += d;
				}
			}
			else if (m == 1) {
				big(sv, a[i].a);
			}
			else if (m == 0) {
				p(sv);
				if (sv == 0)
				fo(u, i, n) if (a[u].w == 2) {sv = a[u].a; brk;}
				brk;
			}
		}
		if (jv < sv) {
			ans ++;
		}
		p(jv, sv);
	}
	ans = mo(pwr(2, n) - ans);
	cout << ans, gn;
}

il void SOLVE17() {
	cin >> n >> m; M = m;
	u(i, n) cin >> a[i].a, a[i].a <<= 1, a[i].p = i;
	a[n] = {0, 0, 1, n + 1};
	int ans = 0;
	for (int j = 0, jv, sv, d, x = n; j < x; j ++) {
		sort(a, a + n, [&](node &a, node &b){
			re a.p < b.p;
		});
		u(i, n) a[i].w = 2, a[i].b = a[i].a / a[i].w;
		a[j].w = 1, a[j].b = a[j].a / a[j].w;
		sort(a, a + n, [&](node &a, node &b){
			if (a.b == b.b) 
				re a.a == b.a ? a.p < b.p : a.a > b.a;
			else re a.b > b.b;
		});
		d = sv = 0, m = M;
		jv = 1e14, d = 1e14;
		fo(i, 0, n) {
			if (m >= a[i].w) {
				m -= a[i].w;
				if (a[i].w == 1) {
					jv -= jv - d;
					d = a[i].a;
					jv += d;
				}
			}
			else if (m == 1) {
				big(sv, a[i].a);
			}
			else if (m == 0) {
				p(sv);
				if (sv == 0)
				fo(u, i, n) if (a[u].w == 2) {sv = a[u].a; brk;}
				brk;
			}
		}
		if (jv < sv) {
			ans ++;
		}
		p(jv, sv);
	}
	ans = mo(pwr(2, n) - ans);
	cout << ans, gn;
}

il void SOLVEA() {
	cin >> n >> m;
	int u;
	f(i, n) cin >> u;
	cout << pwr(2, n), gn;
}

il void SOLVEB() {
	cin >> n >> m;
	int u;
	f(i, n) cin >> u;
	int ans = pwr(2, n);
	fo(i, 2, n) {
		int k = (m - i * 2) - 1;
		if (k < 0) brk;
		if (i + k >= n) brk;
		ans = mo(ans - (mo(C(n, k) - C(i + k, k))));
	}
	cout << ans, gn;
}
namespace g2 {
int a[N], l[N];
il void SOLVE2() {
	cin >> n >> m;
	p(n, m);
	f(i, n) cin >> a[i], a[i] <<= 1;
	sort(a + 1, a + 1 + n, greater<int>());
	int ma = a[1];
	int ans = 0;
	int p = 1;
	a[n + 1] = 0;
	r(i, n + 1) {
		while (a[p] + a[i] >= ma && p <= n) {
			l[p] = i, p ++;
		}
	}
	f(i, n) p(l[i]);
	f(i, n) {
		if (a[i] == ma) {
			ans += pwr(2, n - i);
			con;
		}
		if (a[i] <= ma / 2) {
			ans += pwr(2, n - i + 1);
			brk;
		}
		ans += pwr(2, n - i);
		ans = mo(ans - pwr(2, n - l[i]));
	}
	cout << mo(ans), gn;
	f(i, n) a[i] = l[i] = 0;
}

}
signed main() {
	ios::sync_with_stdio(0); cin.tie(0), cout.tie(0);
	file(sale);
	int t, T;
	cin >> t >> T;
	while (T --) {
		if (t == 18 || t == 16) SOLVEA();
		else if (t == 7 || t == 8 || t == 9 || t == 14 || t == 15) g2::SOLVE2();
		else if (t == 17) SOLVE17();
		if (t == 19 || t == 20 || t == 10 || t == 11 || t == 12) {
			SOLVEB();
		}
		else SOLVE();
	}
}


