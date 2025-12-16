#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 998244353;
int fac[10005], inv[10005];
inline int C(int n, int m){
	if(n > m || n < 0) return 0;
	return 1ll * fac[m] * inv[n] % mod * inv[m - n] % mod;
}
int n, m, a[5005], f, s[5005];
inline int qpow(int x, int y){
	int res = 1;
	while(y){
		if(y & 1) res = 1ll * res * x % mod;
		x = 1ll * x * x % mod; y >>= 1;
	}
	return res;
}
void solve(){
	scanf("%lld%lld", &n, &m);
	for(int i = 1; i <= n; i++) scanf("%lld", &a[i]), a[i] <<= 1;
	if(m >= 2 * n){
		printf("%lld\n", qpow(2, n));
		return;
	}
	sort(a + 1, a + n + 1); f = qpow(2, n);
	for(int i = 1; i <= n; i++){
		int pos = upper_bound(a + 1, a + i + 1, a[i] >> 1) - a;
		int ln = lower_bound(a + 1, a + i + 1, a[i] - a[pos]) - a - 1;
		int rn = lower_bound(a + i, a + n + 1, a[pos] << 1) - a;
		for(; pos < i; pos++){
			while(ln > 0 && a[ln] + a[pos] >= a[i]) ln--;
			while(rn <= n && a[rn] < (a[pos] << 1)) rn++;
			if(a[ln] + a[pos] < a[i]) f = (f - 1ll * qpow(2, ln) * C(m - 2 - (n - i), n - /*rn + i*/1 - pos) % mod + mod) % mod;
		}
	}
	printf("%lld\n", f);
}
signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	fac[0] = inv[0] = 1;
	for(int i = 1; i <= 10000; i++) fac[i] = 1ll * fac[i - 1] * i % mod;
	inv[10000] = qpow(fac[10000], mod - 2);
	for(int i = 9999; i; i--) inv[i] = 1ll * inv[i + 1] * (i + 1) % mod;
	int _; scanf("%*d%lld", &_); while(_--) solve();
    return 0;
}

