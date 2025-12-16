#include<bits/stdc++.h>

using namespace std;

const int maxn = 1e5 + 20;
long long int t , n , m , a[maxn] , c;

int main()
{
    freopen( "sale.in" , "r" , stdin );
    freopen( "sale.out" , "w" , stdout );
    cin >> c >> t;
    while( t-- )
    {
        cin >> n >> m;
        for( int i = 1 ; i <= n ; ++i )
            cin >> a[i];
        bool flag = true;
        for( int i = 2 ; i <= n ; ++i )
            if( a[i] != a[i - 1] )
            {
                flag = false;
                break;
            }
        long long int ans = 1;
        if( flag )
            while( n-- )
                ans = ans * 2 % 998244353;
        else
        {
            int tmp_n = n , mx = 1 , mx_2 = 1 , tmp_n_2 = n;
            for( int i = 2 ; i <= n ; ++i )
                if( a[i] > a[mx] )
                    mx = i;
            for( int i = 1 ; i <= n ; ++i )
                if( a[i] * 2 > a[mx] )
                    tmp_n--;
            for( int i = 1 ; i <= tmp_n ; ++i )
                ans = ans * 2 % 998244353;
            int tmp = 1;
            for( int i = 1 ; i < n ; ++i )
                tmp = tmp * 2 % 998244353;
            ans += tmp;
        }
        cout << ans << endl;
    }
    return 0;
}
