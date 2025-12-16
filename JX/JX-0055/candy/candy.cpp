#include <bits/stdc++.h>
using namespace std ;
#define fre(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
#define IOS ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define int long long
const int N = 2e5 + 9 ;
const int inf = 1e18 ;
int n , m ;
struct node{
    int x , y ;
    int id ;
}a[N] ;
int pos , x , y ;
int sum ;
bool cmp ( node aa , node bb ){
    return aa.x < bb.x ;
}
int f ( int xmx ){
    return (int)( xmx / 2 ) * ( x + y ) + ( xmx % 2 ) * x ;
}
int find ( int jn ){
    int k = 0 , p = 1 ;
    while ( p ){
        if ( f ( k + p ) > jn ){
            p /= 2 ;
        }else if ( f ( k + p ) <= jn ){
            k += p ;
            p *= 2 ;
        }
    }
    return k ;
}
int ans ;
signed main ( ){
    fre("candy") ;
    IOS ;
    cin >> n >> m ;
    int minn = inf ;
    for ( int i = 1 ; i <= n ; ++i ){
        cin >> a[i].x >> a[i].y ;
        a[i].id = i ;
        if ( a[i].x + a[i].y < minn ){
            pos = i , x = a[i].x , y = a[i].y ;
            minn = a[i].x + a[i].y ;
        }
    }
    sort ( a + 1 , a + n + 1 , cmp ) ;
    int cnt = 0 ;
    ans = find ( m ) ;
    for ( int i = 1 ; i <= n ; ++i ){
        if ( a[i].id == pos ){
            continue ;
        }
        ++cnt ;
        sum += a[i].x ;
        if ( sum > m ){
            break ;
        }
        int m2 = m - sum ;
        int res = cnt ;
        res += find ( m2 ) ;
        ans = max ( ans , res ) ; 
    }
    cout << ans << "\n" ;
    return 0 ;
}