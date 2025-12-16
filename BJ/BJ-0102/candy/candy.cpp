#include<bits/stdc++.h>
using namespace std;
const int MAXX = 1e9+5;
long long x[100005], y[100005], z[100005];
long long n, m, cnta = 0, cntb = 0, mina = MAXX, minsum = MAXX, minx = MAXX;
void solve()
{
    long long ans = 0;
    if( n < 3 )
    {
        ans = m/minsum * 2;
        m = m%minsum;
        if( x[1] != minx )
            swap( x[1], x[2] );
        for( int i = 1; i <= n; i++ )
        {
            if( m >= x[i] )
            {
                ans++;
                m -= x[i];
            }
        }
        cout << ans;
        return;
    }
    if( cnta == n )
    {
        cout << m/mina;
        return;
    }
    if( cntb == n )
    {
        ans = m / minsum * 2;
        if( m % minsum >= minx )
            ans++;
        cout << ans;
        return;
    }
}
int main()
{
    freopen( "candy.in", "r", stdin );
    freopen( "candy.out", "w", stdout );
    int i, j;
    cin >> n >> m;
    for( i = 1; i <=n; i++ )
    {
        cin >> x[i] >> y[i];
        minsum = min( minsum, x[i]+y[i] );
        minx = min( x[i], minx );
        if( x[i] == y[i] )
        {
            cnta++;
            mina = min( mina, x[i] );
        }
        else if( x[i] > y[i] )
            cntb++;

    }
    cntb += cnta;
    solve();


    fclose(stdin);
    fclose(stdout);
    return 0;
}
