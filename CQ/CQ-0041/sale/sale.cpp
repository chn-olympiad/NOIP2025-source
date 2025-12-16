#include<bits/stdc++.h>
#define ll long long
#define rep(i, x, y) for(int i = (x); i <= (y); ++i)
#define drep(i, x, y) for(int i = (x); i >= (y); --i)
#define pb push_back
#define fastio ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)
#define pii pair<int, int>
#define fi first
#define se second
#define ALL(x) (x).begin(), (x).end()
using namespace std;
//good bye 2025
inline void Fin(string s) { freopen((s + ".in").c_str(), "r", stdin); }
inline void Fout(string s) { freopen((s + ".out").c_str(), "w", stdout); }
const int N = 5010, mod = 998244353;
inline void inc(int &x, int y) { x += y, x = (x >= mod ? x - mod : x); }
inline void dec(int &x, int y) { x -= y, x = (x < 0 ? x + mod : x); }
inline ll qp(ll a, ll b = mod - 2) {
	ll s = 1;
	for(; b; b >>= 1, a = a * a % mod)
		if(b & 1) s = s * a % mod; return s;
}
ll fac[N], ifac[N];
inline void init_fac(int n) {
	fac[0] = ifac[0] = 1;
	rep(i, 1, n) fac[i] = fac[i - 1] * i % mod;
	ifac[n] = qp(fac[n]);
	drep(i, n - 1, 1) ifac[i] = ifac[i + 1] * (i + 1) % mod;
}
inline ll C(int n, int m) {
	if(n < m) return 0;
	return fac[n] * ifac[m] % mod * ifac[n - m] % mod;
}
int tsk, n, m, a[N], w[N], p[N];
ll f[N];
inline void solve() {
	cin >> n >> m;
	rep(i, 1, n) cin >> a[i];
	sort(a + 1, a + 1 + n);
	if(tsk == 18) {
		cout << qp(2, n) << '\n';
		return;
	}
	if(tsk <= 5) {
		int ans = 0;
		rep(S, 0, (1 << n) - 1) {
			rep(i, 1, n) w[i] = (S >> i - 1 & 1) + 1, p[i] = i;
			sort(p + 1, p + 1 + n, [&](int x, int y) { 
				int p = a[x] * w[y], q = a[y] * w[x];
				if(p == q) return a[x] > a[y]; return p > q;
			});
			ll s1 = 0;
			int rs = m;
			rep(i, 1, n) {
				if(rs >= w[p[i]])
					s1 += a[p[i]], rs -= w[p[i]];
			}
			rep(i, 0, m) f[i] = 0;
			rep(i, 1, n) drep(j, m, w[i]) f[j] = max(f[j], f[j - w[i]] + a[i]);
			ans += s1 == f[m];
		}
		cout << ans << '\n';
		return;
	}
	if(a[1] > 5e8) {
		int ans = 0;
		rep(i, 0, n) {
			if(m < i) inc(ans, C(n, i));
			else {
				if((m - i) & 1) {
					if(!i) inc(ans, C(n, i));
					else {
						
					}
				} else inc(ans, C(n, i));
			}
		}
		return;
	}
	rep(i, 1, n) {
		
	}
}
int main() {
	Fin("sale"), Fout("sale");
//	Fin("sale5");
	fastio; int T; cin >> tsk >> T;
	while(T--) solve();
	return 0;
}
