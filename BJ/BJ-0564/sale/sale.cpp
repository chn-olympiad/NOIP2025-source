#include <iostream>
#include <algorithm>

#define ll long long
#define maxn 5007
#define M 998244353

using namespace std;

ll T , n , m , ans , pw[maxn] , a[maxn] , c[maxn][maxn];

ll C( ll s1 , ll s2 )
{
    if( s1 < s2 || s2 < 0 || s1 > n ) return 0;
    return c[s1][s2];
}

int main()
{
    freopen( "sale.in" , "r" , stdin );
    freopen( "sale.out" , "w" , stdout );
    cin >> T >> T; ll cnt = 0; c[0][0] = 1; pw[0] = 1;
       for( int i = 1 ; i <= 5000 ; ++i ) {
            c[i][0] = 1; pw[i] = pw[i - 1] * 2 %M;
            for( int j = 1 ;j <= i ; ++j )
                c[i][j] = ( c[i - 1][j] + c[i - 1][j - 1] ) % M;
        }
    while( T -- ) {
        cin >> n >>m; pw[0] = 1; ans = 0;
        for( int i = 1 ;i  <= n ; ++i ) cin >> a[i];
        sort( a + 1 , a + n + 1 );

      //  for( int i = 1 ; i <= n ; ++i ) cout <<a[i] <<" ";
       // cout <<"\n";
        for( int i = 1 ;i <= n ; ++i ) {
            ll tmp = 0;
            for( int j = 1 ;j <=n ; ++j ) if( 2 * a[j] <= a[i] ) tmp = j;
            ll pos = tmp + 1; a[n + 1] = 114514114514114514;
            for( int k = tmp ; k >= 0 ; --k ) {
                    ll now = pw[max( 0 , k - 1 )];
                    ll w = a[i] - a[k];
                    while( a[pos] < w ) {
                        pos ++;
                    }
                    pos = max( pos , tmp + 1 );
                    ll nd = m - 1;
                    nd -= ( n - i );
                    now = now * ( C( n - tmp - 1 , nd ) - C( n - pos , nd ) + M ) % M;
                    ans = ( ans + now ) % M;
                }
        }
        cout << ( pw[n] - ans + M ) % M << "\n";
       // return 0;
       cnt ++;
       //if( cnt == 10 ) return 0;
    }

    return 0;
}
