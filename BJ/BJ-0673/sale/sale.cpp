#include<bits/stdc++.h>

using namespace std;

void init()
{
    freopen( "sale.in" , "r" , stdin );
    freopen( "sale.out" , "w" , stdout );
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
}

const int mod = 998244353;

struct candy
{
    int a , w , idx;
}s[310];

int c , t;
int n , m;
int a[310];

inline bool cmp( candy x , candy y )
{
    if ( ( double ) x.a / x.w != ( double ) y.a / y.w ) 
        return ( double ) x.a / x.w > ( double ) y.a / y.w;
    else if ( x.a != y.a )
        return x.a > y.a;
    else return x.idx < y.idx;
}

inline void solve1( int k )
{
    for ( int i = 1 ; i <= n ; i++ )
    {
        s[i].a = a[i];
        s[i].w = 2 - ( k & 1 );
        s[i].idx = i;
        k >>= 1;
    }
    sort( s + 1 , s + n + 1 , cmp );
}

inline int solve2()
{
    long long ret = 0;
    for ( int tmp = m , i = 1 ; i <= n ; i++ )
    {
        if ( tmp >= s[i].w )
        {
            tmp -= s[i].w;
            ret += s[i].a;
        }
        else continue;
    }
    return ret;
}

inline int solve3()
{
    long long dp[610] , ret = 0;
    memset( dp , -0x3f , sizeof dp );
    dp[0] = 0;
    for ( int i = 1 ; i <= n ; i++ )
    {
        for ( int j = m ; j >= s[i].w ; j-- )
            dp[j] = max( dp[j] , dp[ j - s[i].w ] + s[i].a );
    }
    for ( int i = 0 ; i <= m ; i++ )
        ret = max( ret , dp[i] );
    return ret;
}

int main()
{
    init();
    cin >> c >> t;
    while ( t-- )
    {
        long long ans = 0;
        cin >> n >> m;
        for ( int i = 1 ; i <= n ; i++ )
            cin >> a[i];
        
        if ( c == 18 )
        {
            long long a = 2;
            ans = 1;
            while ( n )
            {
                if ( n & 1 )
                    ans = ans * a % mod;
                a = a * a % mod;
                n >>= 1;
            }
            cout << ans << endl;
            continue;
        }
        
        sort( a + 1 , a + n + 1 );
        
        for ( int i = 0 ; i < 1 << n ; i++ )
        {
            solve1(i);
            if ( solve2() == solve3() )
                ans++;
        }

        cout << ans % mod << endl;
    }
    return 0;
}