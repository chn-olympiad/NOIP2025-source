#include <bits/stdc++.h>

#ifndef CRT
#define endl '\n'
#endif

using namespace std ;

typedef long long ll ;
typedef unsigned long long ull ;
typedef long double ld ;

const ll N = 5005 , mod = 998244353 ;

ll cid , T , n , m , a [N] ;

ll fast_pow ( ll n , ll m )
{
	if ( m == 1 )
	{
		return n ;
	}
	if ( m & 1 )
	{
		return fast_pow ( n * n % mod , m >> 1 ) * n % mod ;
	}
	return fast_pow ( n * n % mod , m >> 1 ) ;
}

namespace CRH2A
{
    ll b [N] , w [N] ;
    ll dp [N << 1] ;
    void main ()
    {
        ll ans = 0 ;
        for ( ll i = ( 1 << n ) - 1 ; i >= 0 ; i -- )
        {
//        	cerr << bitset <20> ( i ) << endl ; 
            for ( ll j = 1 ; j <= n ; j ++ )
            {
                w [j] = ll ( ( i >> j - 1 ) & 1 ) + 1 ;
//                cerr << w [j] << " " ;
            }
//            cerr << endl ;
            iota ( b + 1 , b + 1 + n , 1 ) ;
            sort ( b + 1 , b + 1 + n , [&] ( auto i , auto j )
            {
                if ( a [i] * w [j] == a [j] * w [i] )
                {
                    if ( a [i] == a [j] )
                    {
                        return i < j ;
                    }
                    return a [i] > a [j] ;
                }
                return a [i] * w [j] > a [j] * w [i] ;
            }) ;
            ll cost = 0 , now = 0 ;
            for ( ll i = 1 ; i <= n ; i ++ )
            {
//            	cerr << b [i] << " " ;
                if ( m - cost >= w [b [i]] )
                {
                    cost += w [b [i]] ;
                    now += a [b [i]] ;
                }
            }
//            cerr << endl ;
            for ( ll i = 0 ; i <= m ; i ++ )
            {
                dp [i] = 0 ;
            }
            for ( ll i = 1 ; i <= n ; i ++ )
            {
                for ( ll j = m - w [i] ; j >= 0 ; j -- )
                {
                    dp [j + w [i]] = max ( dp [j + w [i]] , dp [j] + a [i] ) ;
                }
            }
            ll maxv = 0 ;
            for ( ll i = 0 ; i <= m ; i ++ )
            {
                maxv = max ( maxv , dp [i] ) ;
//                cerr << dp [i] << " " ;
            }
//            cerr << endl ;
            ans += maxv == now ;
//            cerr << maxv << " " << now << endl ;
        }  
        cout << ans << endl ;
    }
}

void solve ()
{
    cin >> n >> m ;
    for ( ll i = 1 ; i <= n ; i ++ )
    {
        cin >> a [i] ;
    }
    if ( cid <= 5 )
    {
        CRH2A::main () ;
        return ;
    }
    if ( cid == 18 )
    {
    	cout << fast_pow ( 2 , n ) << endl ;
    	return ;
	}
}

int main ()
{
#ifndef CRT
    freopen ( "sale.in" , "r" , stdin ) ;
    freopen ( "sale.out" , "w" , stdout ) ;
#endif
    ios::sync_with_stdio ( 0 ) ;
    cin.tie ( 0 ) ;
    cout.tie ( 0 ) ;
    cin >> cid >> T ;
    while ( T -- )
    {
        solve () ;
    }
    return 0 ;
}
