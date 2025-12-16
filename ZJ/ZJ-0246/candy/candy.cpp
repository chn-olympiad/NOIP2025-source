#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n,m,a[100000 + 15] , b[100000 + 15] ; 
int main () {
	freopen ("candy.in" , "r" , stdin) ;
	freopen ("candy.out" , "w" , stdout) ;
	ios :: sync_with_stdio (false) ;
	cin >> n >> m ;
	for (ll i = 1;i <= n;i ++)
		cin >> a[i] >> b[i] ;
	a[n + 1] = 1LL << 50 ;
	for (ll i = 1;i <= n;i ++) 
		a[n + 1] = min (a[n + 1] , a[i] + b[i]) ;
	sort (a + 1 , a + n + 1 ) ;
	ll ans = 0;
	for (ll i = 1;i <= n;i ++)
		a[i] += a[i - 1] ;
	for (ll i = 0;i <= n;i ++) {
		if (m < a[i]) break ;
		ans = max (ans , i + (m - a[i]) / a[n + 1] * 2) ;
	}
	cout << ans << "\n" ;
	return 0;
} 