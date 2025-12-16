#include <bits/stdc++.h>

using namespace std;

const int MAXN = 5e3 + 10;
const int mod = 998244353;


int n, m, h[MAXN];

#define ll long long

ll qpow(ll base, ll p) {
	ll ret = 1;
	while(p) {
		if(p & 1) (ret *= base) %= mod;
		(base *= base) %= mod, p >>= 1;
	}
	return ret;
}

ll fc[MAXN], rfc[MAXN], mi[MAXN];

ll C(int n, int m) {
	if(n < m) return 0;
	if(m < 0) return 0;
	return (((fc[n] * rfc[n - m]) % mod) * rfc[m]) % mod;
}

void solve() {
	scanf("%d%d", &n, &m);
	for(int i = 1; i <= n; i++) scanf("%d", h + i);
	if(m < 2) return printf("%lld\n", mi[n]), void();
	sort(h + 1, h + n + 1, greater<int>());
	ll ans = 0;
	for(int i = 1; i <= n; i++) {
		int t = i;
		while(t-1 >= 1 && h[t-1] < h[i] * 2) --t;
		if(t == i) continue;
		for(int j = t; j < i; j++) {
			ll z = n - i, c = 0;
			for(int k = i + 1; k <= n; k++) if(h[k] + h[i] > h[j]) --z; else break;
			//for(int k = j - 1; k >= t; k--) if(h[k] == h[j]) ++c; else break;
			(ans += C(i - j - 1 + t - 1 + c, m - 2 - (j-1) - c) * mi[z]) %= mod;
			//cout<<"#"<<C(i - j - 1 + t - 1 + c, m - 2 - (j-1) - c) * mi[z]<<endl;
		}
	}
	printf("%lld\n", (((mi[n] - ans)%mod) + mod) % mod);
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	fc[0] = 1, mi[0] = 1;
	for(int i = 1; i < MAXN; i++) (fc[i] = (fc[i-1] * i) % mod), mi[i] = (mi[i-1] << 1) % mod;
	rfc[MAXN-1] = qpow(fc[MAXN-1], mod - 2);
	for(int i = MAXN - 2; i >= 0; i--) rfc[i] = ((i + 1) * rfc[i+1]) % mod;
	int c, T;
	scanf("%d%d", &c, &T);
	while(T--) solve();
}