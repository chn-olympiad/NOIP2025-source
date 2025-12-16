#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5005 , mod = 998244353 ;
int n , m , pw[N] , x[N] ;
struct node{
    int x , ff ;
    bool operator < (const node &t)const{
        return x > t.x ;
    }
};
priority_queue < node > q ;
signed main(){
    freopen( "sale.in" , "r" , stdin ) ;
    freopen( "sale.out" , "w" , stdout ) ;
    ios::sync_with_stdio(0);cin.tie(0);
    pw[0] = 1 ;
    for( int i = 1 ; i <= n ; i ++ ) pw[i] = (pw[i-1]<<1) % mod ;
    int c , T ;
    cin >> c >> T ;
    while( T -- )
    {
        cin >> n >> m ;
        while( !q.empty() ) q.pop() ;
        int ans = 1 ;
        for( int i = 1 ; i <= n ; i ++ ) cin >> x[i] ;
        sort( x+1 , x+n+1 ) ;
        int l = n ;
        if( m > n )
        {
            q.push( {x[l]>>1 , 1} ) ;
            l -- , m -- ;
            ans = ans*2 % mod ;
        }
        while( l )
        {
            q.push( { x[l] , 0 } ) ;
            l -- ;
        }
        for( int i = l ; i >= 1 ; i -- )
        {
            int num = x[i]>>1 ;
            if( num <= q.top().x )
            {
                int nn = q.top().x , nl = q.top().ff ;
                q.pop();
                if( nn+q.top().x > x[i] && nl!=1 && q.top().ff != 1 )
                {
                    q.push( { nn , nl } ) ;
                    continue ;
                }
                q.push( { num , 1 } ) ;
                ans *= pw[l] ;
            }
        }
        cout << ans << "\n" ;
        ans = 0 ;
    }
    return 0;
}
//100+0+0+5=105 zhun bei AFO