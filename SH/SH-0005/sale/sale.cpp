#include<iostream>
#include<cstdio>
#include<algorithm>
#define rep(i, a, b) for(int i = (a); i <= (b); i++)
#define per(i, a, b) for(int i = (a); i >= (b); i--)
using namespace std;
typedef long long ll;
const int N = 5010;
const ll mod = 998244353;
ll qpow(ll x, ll y = mod - 2){
	ll ret = 1;
	for(; y; y >>= 1, (x *= x) %= mod) if(y & 1) (ret *= x) %= mod;
	return ret;
}
ll fac[N], ifac[N], f[N];
ll C(ll x, ll y){
	if(x < y || y < 0) return 0;
	return fac[x] * ifac[x-y] % mod * ifac[y] % mod;
}
int n, m, a[N];
ll ans;

void solve(){
	scanf("%d%d", &n, &m);
	rep(i, 1, n) scanf("%d", &a[i]);
	sort(a+1, a+n+1, greater<> ());
	ans = 1; rep(i, 1, n) (ans *= 2) %= mod;
	a[0] = 2e9+1;
	rep(z, 1, n){
		int y = n+1;
		rep(x, z+1, n) if(a[x]<a[z]){
			if(2*a[x] <= a[z]) break;
			// a[y] < a[z]-a[x]
			while(y-1 > x && a[y-1]<a[z]-a[x]) y--;
			y = max(y, x+1);
			(ans -= f[n-y+1] * C(x-2, m-z-1)) %= mod;
		}
	}
	(ans += mod) %= mod;
	printf("%lld\n", ans);
}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	fac[0] = 1; rep(i, 1, N-5) fac[i] = fac[i-1] * i % mod;
	ifac[N-5] = qpow(fac[N-5]);
	per(i, N-6, 0) ifac[i] = ifac[i+1] * (i+1) % mod;
	f[0] = 1; ll mul = 1;
	rep(i, 1, N-5) f[i] = (f[i-1] + mul) % mod, (mul *= 2) %= mod;
	int c, T; scanf("%d%d", &c, &T); while(T--) solve();
	return 0;
}
// g++ -std=c++14 -O2 -fsanitize=undefined -Wall -Wextra -Wno-unused-result sale.cpp -o sale && ./sale