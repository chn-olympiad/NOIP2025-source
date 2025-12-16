#include <bits/stdc++.h>
#define ll long long 
using namespace std ;

const ll MAXN = 5005 ;
const ll MOD = 998244353 ;
ll n , m , ans , c , t , s[MAXN] ;
bool flagA ;

int main()
{
	freopen("sale.in","r",stdin) ;
	freopen("sale.out","w",stdout) ;
	ios::sync_with_stdio(0) ; cin.tie(0) ; cout.tie(0) ;
	
	
	cin >> c >> t ;
	while(t--)
	{
		cin >> n >> m ;
		for (int i = 1 ; i <= n ; i++)
		{
			cin >> s[i] ;
		}
		ans = 1 ;
		for (int i = 1 ; i <= n ; i++)
		{
			ans = ans * 2 % MOD ;
		}
		cout << ans << "\n" ;
	}
	
	
	return 0 ;
}







