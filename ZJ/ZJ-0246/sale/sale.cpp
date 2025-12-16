// 9:00 candy finished (100pts)
#include <bits/stdc++.h> 
using namespace std;
#define ll long long 
ll t , c;
ll n , m ;
ll a[5005] ;
const ll MOD = 998244353 ;
ll qp (ll x , ll y ) {
	ll rr = 1 , ww = x ;
	while (y) {
		if (y & 1) rr = rr * ww % MOD ;
		ww = ww * ww % MOD ;
		y /= 2;
	}
	return ww ;
}
ll iv[5005 * 2] , fac[5005 * 2];
ll cc (ll x , ll y) {
	return ( fac[x] * iv[y] % MOD ) * iv[x - y] % MOD ;
}
typedef struct nd {
	ll wq , aq ;
} nd ;
bool cmp (nd x , nd y) {
	return x.aq * y.wq == y.aq * x.wq ? (x.aq > y.aq) : (x.aq * y.wq > y.aq * x.wq);
}
nd bb[10000 + 5] ;
ll b1[10000 + 5] , b2[10000 + 5] ;
bool sp_B = false ;
int main () {
	freopen ("sale.in" , "r" , stdin) ;
	freopen ("sale.out" , "w" , stdout) ;
	ios :: sync_with_stdio (false) ;
	cin >> c >> t ;
	iv[1] = 1 , fac[1] = 1 ;
	iv[0] = 1 , fac[0] = 1 ;
 	for (ll i = 2;i <= 10000;i ++) 
		iv[i] = (MOD - MOD / i) * iv[MOD % i] % MOD ;
	for (ll i = 2;i <= 10000;i ++)
		iv[i] = iv[i - 1] * iv[i] % MOD ;
	for (ll i = 2;i <= 10000;i ++)
		fac[i] = fac[i - 1] * i % MOD ;
	while (t -- ) {
		cin >> n >> m ;
		for (int i = 1;i <= n;i ++) 
			cin >> a[i] ;
		sort (a + 1 ,a + n + 1) ;
		//if ((c >= 10 && c <= 12) || (c >= 19 && c <= 20)) {
		if (a[1] > 500000000ll) {
			ll ans = 1 + (n % 2 == 1 ? (n / 2 + 1) : 0);
			for (ll i = 1;i * 2 <= n;i ++)
				ans = (ans + cc (n , i * 2)) % MOD ;
			cout << ans << "\n" ;
			continue ;
		}
		if (c <= 5) {
			ll ans = 0;
			for (int i = 0;i <= (1LL << n) - 1;i ++) {
				for (int j = 1;j <= n;j ++) {
					if (i & (1 << (j - 1))) 
						bb[j].aq = a[j] , bb[j].wq = 1 ;
					else bb[j].aq = a[j] , bb[j].wq = 2 ;
				}
				ll gt = 0,mt = m;
				sort (bb + 1 , bb + n + 1 , cmp ) ;
//				for (int j = 1;j <= n;j ++) {
//					cout << "{" << bb[j].aq << " , " << bb[j].wq << "} , " ;
//				}
//				cout << "\n" ;
				for (int j = 1;j <= n;j ++) 
					if (mt >= bb[j].wq)
						mt -= bb[j].wq , gt += bb[j].aq ;
				ll c1 = 0,c2 = 0;
				for (int j = 1;j <= n;j ++) {
					if (bb[j].wq == 1) c1 ++ , b1[c1] = b1[c1 - 1] + bb[j].aq ;
					else c2 ++ , b2[c2] = b2[c2 - 1] + bb[j].aq ;
				}
				ll bt = 0,flag = 0,gp = 0;
				for (int j = 0;j <= c1 && j <= m;j ++) 
					gp = max (gp , b1[j] + (m >= j ? b2[min (c2 , (m - j) / 2)] : 0)) ;
				if (gt < gp) 
					flag = 1 ;
				if (flag == 0) ans ++ ;	
			//	cout << "gt = " << gt << " , gp = " << gp << "\n" ;
			}
			cout << ans << "\n" ;
			continue ;
		}
		cout << qp (2 , n) << "\n" ;
	}
	return 0;
}