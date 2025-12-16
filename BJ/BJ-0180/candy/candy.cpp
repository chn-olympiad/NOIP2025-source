#include<bits/stdc++.h>

using namespace std;

const int maxn = 1e5 + 20 , inf = 1e9 + 20;
long long int n , m , a[2][maxn] , sum[maxn] , ans , now[maxn];

int main()
{
    freopen( "candy.in" , "r" , stdin );
    freopen( "candy.out" , "w" , stdout );
    cin >> n >> m;
    for( int i = 1 ; i <= n ; ++i )
        cin >> a[0][i] >> a[1][i];
    for( int i = 1 ; i <= n ; ++i )
        sum[i] = a[0][i] + a[1][i];
    sort( sum + 1 , sum + n + 1 );
    while( 1 )
    {
        if( m - sum[1] >= 0 )
        {
            m -= sum[1];
            ans += 2;
        }
        else
            break;
    }
    while( m )
    {
        int mn = 1;
        for( int i = 2 ; i <= n ; ++i )
            if( a[now[i]][i] < a[now[mn]][mn] )
                mn = i;
        if( m  - a[now[mn]][mn] >= 0 )
        {
            m -= a[now[mn]][mn];
            ans++;
            now[mn] = ( now[mn] + 1 ) % 2;
        }
        else
            break;
    }
    cout << ans << endl;
    return 0;
}
