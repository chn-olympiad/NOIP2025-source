#include<bits/stdc++.h>
#define fi first
#define se second
#define mp make_pair
#define fmult(x, y) ((x)*(y) % MOD)
#define fplus(x, y) (((x) + (y)) % MOD)
using namespace std;
typedef long long ll;
typedef pair<ll, ll> pii;
const ll MOD = 998244353;
const int N = 5005;

namespace IO {
ll read() {
	ll ret = 0, flag = 1;
	char ch = getchar();
	while(!isdigit(ch)) {
		if(ch == '-') flag = -1;
		ch = getchar();
	}
	while(isdigit(ch)) {
		ret = ret*10 + ch - 48;
		ch = getchar();
	}
	ret *= flag;
	return ret;
}

void print(ll x) {
	if(!x) {
		putchar(48);
		return;
	}
	if(x < 0) {
		putchar('-');
		x = -x;
	}
	int stk[25], top = 0;
	for(; x; x /= 10) stk[++top] = x % 10;
	for(; top; --top) putchar(stk[top] + 48);
}
}

using IO::read;
using IO::print;

namespace {
int c, T;
int pre[N], nxt[N];
ll n, m, a[N];
pii b[N];
ll fac[N], ifac[N];

ll qpow(ll x, ll y) {
	ll ret = 1;
	for(; y; y >>= 1) {
		if(y & 1) ret = fmult(ret, x);
		x = fmult(x, x);
	}
	return ret;
}

void get_fac() {
	fac[0] = 1;
	for(int i = 1; i <= n; ++i) fac[i] = fmult(fac[i - 1], i);
	ifac[n] = qpow(fac[n], MOD - 2);
	for(int i = n; i >= 1; --i) ifac[i - 1] = fmult(ifac[i], i);
}

ll C(int n, int m) {
	return fmult(fac[n], fmult(ifac[n - m], ifac[m]));
}

void sol() {
	n = read();
	m = read();
	for(int i = 1; i <= n; ++i) a[i] = read(), a[i] <<= 1;
	sort(a + 1, a + n + 1, greater<int>());
	for(int i = 1; i <= n; ++i) pre[i] = (a[i] == a[i - 1] ? pre[i - 1] : i - 1);
	for(int i = n; i >= 1; --i) nxt[i] = (a[i] == a[i + 1] ? nxt[i + 1] : i + 1);
	if(c == 18) {
		print(qpow(2, n));
		putchar(10);
		return;
	}
	get_fac();
	if((c >= 10 && c <= 12) || c == 19 || c == 20) {
		ll ans = 0;
		for(int i = 0; i <= n - m; ++i) ans = fplus(ans, C(n, i));
		for(int i = n - m + 1; i <= n; ++i) {
			if(((n - i) ^ m) & 1) ans = fplus(ans, C(nxt[n - i] - pre[n - i] - 1, n - i - pre[n - i]));
			else ans = fplus(ans, C(n, i));
		}
		print(ans);
		putchar(10);
		return;
	}
	if(m == 2) {
		ll ans = qpow(2, n);
		for(int i = 2; i <= n; ++i) {
			if(a[i] <= a[1]/2) break;
			if(a[1] == a[i]) continue;
			ans = fplus(ans, MOD - 1);
			int t = a[1] - a[i], cur = upper_bound(a + i + 1, a + n + 1, t, greater<ll>()) - a;
			if(cur <= n) ans = fplus(ans, fplus(MOD - qpow(2, n - cur + 1), 1));
		}
		print(ans);
		putchar(10);
		return;
	}
	ll ans = 0;
	for(ll i = 0; i < (1 << n); ++i) {
		for(int j = 1; j <= n; ++j) {
			if((i >> (j - 1)) & 1) b[j] = mp(a[j]/2, 2);
			else b[j] = mp(a[j], 1);
		}
		sort(b + 1, b + n + 1, greater<pii>());
		ll s = 0, t = m, mx2 = 0, mn11 = 2e9, mn12 = 2e9;
		for(int j = 1; j <= n; ++j) {
			if(t >= b[j].se && b[j].se == 1) mn12 = mn11, mn11 = b[j].fi;
			else if(t < b[j].se && b[j].se == 2 && mx2 == 0) mx2 = b[j].fi;
			if(t >= b[j].se) t -= b[j].se;
		}
		if(mx2) {
			if(t && mn11 < mx2*2) continue;
			if(mn11 + mn12 < mx2*2) continue;
		}
		ans = fplus(ans, 1);
	}
	print(ans);
	putchar(10);
}

void MAIN() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	c = read();
	T = read();
	while(T--) sol();
}
}

int main() {
	MAIN();
	return 0;
}
