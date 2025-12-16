#include <bits/stdc++.h>
using namespace std ;
#define fre(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
#define IOS ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define int long long
const int N = 1e5 + 9 ;
const int inf = 1e18 ;
const int mod = 998244353 ;
int fact[N] , fact_inv[N] ;
int ksm ( int a , int b , int p ){
    int res = 1 ;
    for (  ; b ; b >>= 1 ){
        if ( b & 1 ) res = ( res * a ) % p ;
        a = ( a * a ) % p ; 
    }
    return res ;
}
int C ( int a , int b ){// C a , b = C n , k -> k <= n / b <= a 
    return ( ( ( fact[a] * fact_inv[b] ) % mod ) * fact_inv[a-b] ) % mod ;
}
int n , m ;
int ans ;
struct node{
    double b ;
    int w ;
}q[N] , d[N];
bool cmp ( node aa , node bb ){
    if ( aa.b == bb.b ){
        return aa.w > bb.w ;
    }
    return aa.b > bb.b ;
}
int sum[N] ;
bool check ( ){
    for ( int i = 1 ; i <= n ; ++i ){
        q[i] = d[i] ;
        sum[i] = 0 ;
    }
    sum[0] = sum[n+1] = 0 ;
    sort ( q + 1 , q + n + 1 , cmp ) ;
    bool ce = false ;
    // for ( int i = 1 ; i <= n ; ++i ){
    //     cout << q[i].w << " " ;
    // }
    // if ( q[1].w = 1 && q[2].w == 2 && q[3].w == 2 ){
    //     ce =true ;
    // }
    // if ( ce ) for ( int i = 1 ; i <= n ; ++i ) cout << q[i].b << " ," ;
    // cout << "\n" ;
    int pos = 0 ;
    q[n+1].w = 1 , q[n+1].b = 0 ;
    for ( int i = 1 ; i <= n + 1 ; ++i ){
        if ( sum[i-1] + q[i].w <= m ){
            sum[i] = sum[i-1] + q[i].w ;
            if ( q[i].w == 1 ){
                // cout << i  << " "  << pos << "--\n" ;
                if ( q[i].b + q[pos].b < q[pos+1].b * 2.00 && pos != 0 && pos != i - 1 && sum[i] == m && sum[pos] == m - 1  ){
                    // cout << m << " : \n" ; 
                    // for ( int i = 1 ; i <= n ; ++i ) cout << (int)q[i].b << "," ;
                    // cout << "\n" ;
                    // for ( int i = 1 ; i <= n ; ++i ) cout << q[i].w << " " ;
                    // cout << "\n------------------------\n" ;
                    return true ;
                }
                pos = i ;
            }
        }else{
            sum[i] = sum[i-1] ;
        }
    }
    return false ;
}
int a[N] ;
void dfs ( int t ){
    if ( t == n + 1 ){
        ans += check ( ) ;
        return ;
    }
    for ( int i = 1 ; i <= 2 ; ++i ){
        d[t].w = i ;
        d[t].b = (double)(a[t]) / (double) i  * (double)1.000000;
        dfs ( t + 1 ) ;
    }
}
int t , c ;

signed main ( ){
    fre("sale") ;
    IOS ;
    fact[0] = 1 ;   
    for ( int i = 1 ; i < N ; ++i ){
        fact[i] = fact[i-1] * i ;
        fact[i] %= mod ;
    }
    fact_inv[N-1] = ksm ( fact[N-1] , mod - 2 , mod ) ;
    for ( int i = N - 2 ; i >= 0 ; --i ){
        fact_inv[i] = ( i + 1 ) * fact_inv[i+1] ;
    }
    cin >> c >> t ;
    while ( t-- ){
        ans = 0 ;
        cin >> n >> m ;
        for ( int i =1  ; i <= n ; ++i ){
            cin >> a[i] ;
        }
        dfs ( 1 ) ;
        cout << ( ksm ( 2 , n , mod ) + mod - ans ) % mod << "\n" ;
    }
    return 0 ;
}