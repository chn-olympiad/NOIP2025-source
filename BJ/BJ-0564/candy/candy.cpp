#include <iostream>
#include <algorithm>

#define ll long long
#define maxn 1000007

using namespace std;

ll n , m , mn , a[maxn] , b[maxn] , ans;

int main()
{
    freopen( "candy.in" , "r" , stdin );
    freopen( "candy.out" , "w" , stdout );
    cin >> n >>m; mn = 114514114514114514;
    for( int i = 1 ; i <= n ; ++i ) {
        cin >> a[i] >>b[i]; mn = min( mn , a[i] +b[i] );
    }
    sort( a + 1 , a + n + 1 ); ll sum = 0;
    for( int i = 0 ;i  <= n ; ++i ) {
        sum += a[i];
        if( sum <= m ) ans = max( ans , i + ( m - sum ) / mn * 2 );
    }
    cout <<ans;
    return 0;
}
