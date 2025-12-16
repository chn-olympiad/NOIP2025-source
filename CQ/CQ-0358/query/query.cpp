#include <bits/stdc++.h>

//#ifndef CRT
//#define endl '\n'
//#endif

using namespace std ;

typedef long long ll ;
typedef unsigned long long ull ;
typedef long double ld ;

const ll N = 5e4 + 5 ;

ll n , q , a [N] , sum [N] ;

struct segtree
{
    ll tree [N << 2] , lazy [N << 2] ;
    bool flag [N << 2] ;
    void pushdown ( ll i )
    {
        if ( flag [i] )
        {
            tree [i << 1] = max ( tree [i << 1] , tree [i] ) ;
            tree [i << 1 | 1] = max ( tree [i << 1 | 1] , tree [i] ) ;
//                lazy [i << 1] = max ( lazy [i << 1] , lazy [i] ) ;
//                lazy [i << 1 | 1] = max ( lazy [i << 1 | 1] , lazy [i] ) ;
//                lazy [i] = -1e14 ;
            flag [i << 1] = flag [i << 1 | 1] = 1 ;
            flag [i] = 0 ;
        }
    }
    void update ( ll i , ll l , ll r , ll ql , ll qr , ll k )
    {
        if ( ql <= l && r <= qr )
        {
            tree [i] = max ( tree [i] , k ) ;
            flag [i] = 1 ;
            return ;
        }
        pushdown ( i ) ;
        ll mid = l + r >> 1 ;
        if ( ql <= mid )
        {
            update ( i << 1 , l , mid , ql , qr , k ) ;
        }
        if ( mid < qr )
        {
            update ( i << 1 | 1 , mid + 1 , r , ql , qr , k ) ;
        }
        return ;
    }
    ll query ( ll i , ll l , ll r , ll p )
    {
        if ( l == r )
        {
            return tree [i] ;
        }
        ll mid = l + r >> 1 ;
        pushdown ( i ) ;
        if ( p <= mid )
        {
            return query ( i << 1 , l , mid , p ) ;
        }
        else
        {
            return query ( i << 1 | 1 , mid + 1 , r , p ) ;
        }
    }
} tree ;
    
namespace CRH3A
{
    void main ()
    {
        while ( q -- )
        {
            ll l , r ;
            cin >> l >> r ;
            for ( ll i = 1 ; i <= 4 * n ; i ++ )
            {
                tree.tree [i] = -1e14 ;
                tree.flag [i] = 0 ;
            }
            for ( ll i = 1 ; i <= n ; i ++ )
            {
                for ( ll j = i + l - 1 ; j <= i + r - 1 ; j ++ )
                {
                    ll now = sum [j] - sum [i - 1] ;
                    tree.update ( 1 , 1 , n , i , j , now ) ;
//                    cerr << i << " " << j << " " << now << endl ;
//                    for ( ll i = 1 ; i <= 3 * n ; i ++ )
//		            {
//		                cerr << tree.tree [i] << endl ; 
//		            }
//		            cerr << endl ;
                }
            }
            ull ans = 0 ;
            for ( ll i = 1 ; i <= n ; i ++ )
            {
                ans ^= ull ( i ) * tree.query ( 1 , 1 , n , i ) ;
//                cerr << tree.query ( 1 , 1 , n , i ) << " " ; 
            }
//            cerr << "CRT" << endl ;
            cout << ans << endl ;
        }
    }
}

int main ()
{
#ifndef CRT
    freopen ( "query.in" , "r" , stdin ) ;
    freopen ( "query.out" , "w" , stdout ) ;
#endif
    ios::sync_with_stdio ( 0 ) ;
    cin.tie ( 0 ) ;
    cout.tie ( 0 ) ;
    cin >> n ;
//scanf ( "%lld" , & n ) ;
    for ( ll i = 1 ; i <= n ; i ++ )
    {
        cin >> a [i] ;
//	scanf ( "%lld" , a + i ) ; 
        sum [i] = sum [i - 1] + a [i] ;
//        cerr << i << " " << a [i] << endl ;
//        cout.flush () ;
    }
//    cerr << "QG" << endl ;
    cin >> q ;
//    if ( n * n * q <= 5e8 )
//    {
        CRH3A::main () ;
//    }
	cerr << 1.0l * clock () / CLOCKS_PER_SEC << endl ;
    return 0 ;
}
