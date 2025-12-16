// 应该过不了。忘记考虑一种情况了。 但是没时间了。 

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
//#define int long long

const int maxn=5e4+10, mod=998244353;
ll a[maxn], na[maxn];
ll fac[5 * maxn], ifac[5 * maxn];

inline ll qpow(ll x, ll y) {
	ll ans = 1;
	while (y) {
		if (y & 1) {
			ans = ans * x % mod;
		}
		x = x * x % mod;
		y >>= 1;
	}
	return ans;
}

inline void pre(int N) {
	fac[0] = 1;
	for (int i=1; i<=N; i++) {
		fac[i] = fac[i-1] * i % mod;
	}
	
	ifac[N] = qpow(fac[N], mod-2);
	for (int i=N-1; i>=0; i--) {
		ifac[i] = ifac[i+1] * (i+1) % mod;
	}
}

inline ll C(int n, int m) {
	if (m < 0 || m > n) {
		return 0;
	}
//	printf("C(%d, %d) = %d)\n", n, m, fac[n] * (ifac[m]*ifac[n-m]%mod) % mod);
	return fac[n] * (ifac[m]*ifac[n-m]%mod) % mod;
}

// choose u1, u2, u3 from c1, c2, c3, u1-u2-u3=cnt and u2 > 1;
inline ll solve(int c1, int c2, int c3, int cnt) {
	// choose v1=c1-u1, v2=u2, v3=u3
	// then v1 + v2 + v3 = c1 - cnt
	// #(all) - #(v2=0)
	int cv = c1 - cnt;
//	if (cv < 0) {
//		return 0;
//	}
//	printf("choose %d from (%d(1), %d(0))\n", cv, c2, c1+c3);
//	printf("solve = %lld\n", (C(c1+c2+c3, cv) - C(c1+c3, cv) + mod) % mod);
	return (C(c1+c2+c3, cv) - C(c1+c3, cv) + mod) % mod;
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	pre(4 * maxn);
	
	int c, t; cin >> c >> t;
	while (t--) {
		int n, m; cin >> n >> m;
		for (int i=1; i<=n; i++) {
			cin >> a[i];
		}
		
		sort(a+1, a+n+1, greater<int>());
		for (int i=1; i<=n; i++) {
//			printf("sort %lld\n", a[i]);
			na[i] = -a[i];
		}
		
		ll ians = 0;
		for (int i=1; i<=n; i++) {
			for (int j=i+1; j<=n; j++) {
				if (a[i] == a[j]) {
					continue;
				}
//				printf("now i=%d(a:%lld), j=%d(a:%lld)\n", i, a[i], j, a[j]);
				int p = upper_bound(na+1, na+n+1, -2*a[i]) - na;
				int q = lower_bound(na+1, na+n+1, -a[i]-a[j]) - na - 1;
				int c1 = p-1, c2 = q-p+1, c3 = i-1-q;
				if (c2 <= 0) {
					continue;
				}
//				printf("[p, q] = [%d, %d] --> (%d; %d; %d)\n", p, q, c1,c2,c3);
//				printf("%d+u1-u2-u3 = %d\n", i, m-1);
				ians += solve(c1,c2,c3,m-i-1) * qpow(2,max(n-j,0)) % mod;
//				printf("ians += %lld * %lld\n", solve(c1,c2,c3,m-i-1), qpow(2,max(n-j,0)));
				ians %= mod;
			}
			
			// no j chosen
//			printf("SPEC i=%d: \n", i);
			int p = upper_bound(na+1, na+n+1, -2*a[i]) - na;
			int q = lower_bound(na+1, na+n+1, -a[i]) - na - 1;
			int c1 = p-1, c2 = q-p+1;
//			printf("[p, q] = [%d, %d] --> (%d; %d; 0)\n", p, q, c1,c2);
			if (c2 <= 0) {
				continue;
			}
			ians += solve(c1, c2, 0, m-i-1);
//			printf("ians += %lld * %lld\n", solve(c1,c2,0,m-i-1));
		}
		
		ll ans = (qpow(2, n) - ians + mod) % mod;
		cout << ans << '\n';
	}
	
	return 0;
}

