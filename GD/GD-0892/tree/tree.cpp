#include <bits/stdc++.h>
#define ll long long 
using namespace std ;

const ll MAXN = 8005 ;
ll n , m , ans , x , t ;

int main()
{
	freopen("tree.in","r",stdin) ;
	freopen("tree.out","w",stdout) ;
	ios::sync_with_stdio(0) ; cin.tie(0) ; cout.tie(0) ;
	
	
	cin >> t ;
	while(t--)
	{
		ll s[MAXN] = {} ;
		cin >> n >> m ;
		for (int i = 1 ; i <= n ; i++)
		{
			cin >> x ;
		}
		if (m == n - 1)
		{
			cout << n*(n-1)<<1 << "\n" ;
			continue ;
		}
		cout << (n << 1)-1 << "\n" ;
	}
	
	
	return 0 ;
}







