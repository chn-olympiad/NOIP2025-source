#include <iostream>
#include <algorithm>
#include <vector>

#define ll long long
#define maxn 100007
#define M 998244353
#define LL unsigned long long

using namespace std;

ll m, a[maxn] , mn[20][maxn] , mx[20][maxn] , lg[maxn] , ans[maxn] , w[maxn];
int n , L , R;

ll get_min( ll l , ll r )
{
    //return 0;
    if( l > r ) return 114154114514114514;
    int tmp = lg[r - l + 1];
    return min( mn[tmp][l] , mn[tmp][r - ( 1 <<tmp ) + 1] );
}

ll get_max( ll l , ll r )
{
    //return 0;
    if( l > r ) return -114154114514114514;
    int tmp = lg[r - l + 1];
    return max( mx[tmp][l] , mx[tmp][r - ( 1 <<tmp ) + 1] );
}

void work( int l , int r , int C )
{
    for( int i = r ; i >= l + L ; --i ) {
        int tmp = ( i - l ) / C * C + l - 1;
        w[i] = a[i] - get_min( max( l - 1 , i - R ) , min( tmp , i - L ) );
        if( ( i - l + 1 ) % C != 0 && i != r ) w[i] = max( w[i] , w[i+ 1] );
        ans[i] = max( ans[i] , w[i] );
    }
    ll tr = ( r - l + 1 ) / C * C + l - 1;
    for( int i = l ;i <= tr ; ++i ) {
        int tmp = ( i - l ) / C * C + l + C;
        w[i] = -a[i - 1] + get_max( max( tmp , i + L - 1 ) , min( r , i + R - 1 ) );
        if( ( i - l ) % C != 0 ) { w[i] = max( w[i] , w[i - 1] ); }
        ans[i] = max( ans[i] , w[i] );
    }
}

int main()
{
    freopen( "query.in" , "r" , stdin );

    freopen( "query.out" , "w" , stdout );
    ios :: sync_with_stdio( false );
    cin.tie( 0 );
    cin >>n;
    for( int i = 1 ;i  <= n ; ++i ) {
        cin >> a[i]; a[i] += a[i - 1]; mn[0][i] = mx[0][i] = a[i];
    }
    for( int i = 1 ;i  <= 16 ; ++i ) lg[( 1 << i )] = i;
    for( int i = 1 ;i  <= n ; ++i ) lg[i] = max(lg[i] , lg[i - 1] );
    for( int i = 1 ; i <= 19 ; ++i )
        for( int j = 0 ;j <= n - ( 1 << i ) + 1 ; ++j )
            mn[i][j] = min( mn[i - 1][j] , mn[i - 1][j + ( 1 <<( i - 1 ) )] );
    for( int i = 1 ; i <= 19 ; ++i )
        for( int j = 0 ;j <= n - ( 1 << i ) + 1 ; ++j )
            mx[i][j] = max( mx[i - 1][j] , mx[i - 1][j + ( 1 <<( i - 1 ) )] );
    //return 0;
    cin >>m;
    while( m -- ) {
        cin >> L >>R;
        for( int i = 1 ;i  <= n ; ++i ) ans[i] = -114514114514114514;
        work( 1 , n , R );
        for( int i = 1 ;i  <= n ; i += R ) {
            work( i , min( n , i + R - 1 ) , L );
            int l = i , r = min( n , i + R - 1 );
            for( int j = l; j + L - 1 <= r ; j += L ) {
                int l1 = j , r1 = min( j + L - 1 , r );
                ll tmp = get_max( r1 , r ) - get_min( l - 1 , l1 - 1 );
                for( int k = l1 ; k <= r1 ; ++k )
                    ans[k] = max( ans[k] , tmp );
            }
        }
        LL sum = 0;
        for( int i = 1 ;i <= n ; ++i ) {
            sum ^= (LL)( (LL)i * (LL)ans[i] );
        }
        cout <<sum << "\n";
    }
    return 0;
}
