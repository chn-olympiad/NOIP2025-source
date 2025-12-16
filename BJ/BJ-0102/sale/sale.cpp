#include<bits/stdc++.h>
using namespace std;
const int mod = 998244353;
struct node
{
    int id, od;
}b[5005];
struct candy
{//     原价 编号
    double od, id, w;
    double x;       // 性价比
};
candy cd[5005], cd2[5005];
double a[5005], vis[5005];
long long n, ans = 0, cnt = 0, m, minn = 0;
bool cmp2( node a, node b )
{
    return a.od > b.od;
}
bool cmp( candy a, candy b )
{
    if( a.x == b.x )
    {
        if( a.od == b.od )
            return a.id < b.id;
        return a.od > b.od;
    }
    return a.x > b.x;
}
void dfs( int state )
{
    if( state == n+1 )
    {
        int j = m;
        cnt = 0;
/*
for( int i = 1; i <= n; i++ )
    cout << cd[i].od << " ";
cout << "\n";
for( int i = 1; i <= n; i++ )
    cout << cd[i].w << " ";
cout << "\n";
for( int i = 1; i <= n; i++ )
    cout << cd[i].x << " ";
cout << "\n";
*/
        for( int i = 1; i <= n; i++ )
            cd2[i] = cd[i];
        sort( cd+1, cd+n+1, cmp );
        for( int i = 1; i <= n; i++ )
        {
            if( j >= cd[i].w )
            {
                cnt+=cd[i].od;
                j -= cd[i].w;
            }
//cd[i].od = cd[i].w = cd[i].id = cd[i].x = 0;
        }
//cout << cnt << endl;
        if( cnt < minn )
            ans++, ans = ans % mod;
        for( int i = 1; i <= n; i++ )
            cd[i] = cd2[i];
        return;
    }
    if( vis[state] )
    {
        cd[state].w = 2;
        cd[state].od = a[state];
        cd[state].id = state;
        cd[state].x = a[state]/2;
        dfs(state+1);
        return;
    }
    cd[state].w = 1;
    cd[state].od = a[state];
    cd[state].id = state;
    cd[state].x = a[state];
    dfs(state+1);

    cd[state].w = 2;
    cd[state].od = a[state];
    cd[state].id = state;
    cd[state].x = a[state]/2;
    dfs(state+1);
    return;
}
void solve( int num )
{
    int i, j;
    cin >> n >> m;
    for( i = 1; i <= n; i++ )
        vis[i] = b[i].id = b[i].od = 0;
    for( i = 1; i <= n; i++ )
    {
        cin >> a[i];
        b[i].od = a[i];
        b[i].id = i;
    }

    minn = 0;
    sort( b+1, b+n+1, cmp2 );
    for( i = 1; i <= m/2; i++ )
    {
        minn += b[i].od;
        vis[b[i].id] = 1;
    }
    dfs(1);
    long long p = 1;
    for( i = 1; i <= n; i++ )
    {
        p *= 2;
        p % mod;
    }
//cout << minn << " " << ans << endl;
    cout << p - ans << "\n";
    return;
}
int main()
{
    freopen( "sale.in", "r", stdin );
    freopen( "sale.out", "w", stdout );
    int t, i, c;
    cin >> c >> t;
    for( i = 0; i < t; i++ )
    {
        solve(i);
    }

    fclose(stdin);
    fclose(stdout);
    return 0;
}
