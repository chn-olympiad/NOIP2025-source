#include<bits/stdc++.h>
using namespace std;
int fa[8005], vis[8005], nm[8005]/*, d[8005]*/, mx[8005], ans = 0;
vector<int> G[8005];
void dfs( int u )
{
    int i;
    if( G[u].size() == 0 )
    {
        mx[u] = vis[u];
        if( !vis[u] )
            ans++;
        return;
    }
    for( i = 0; i < G[u].size(); i++ )
    {
        int v = G[u][i];
        dfs(v);
    }
    mx[u] = mx[i-1] + 1;
    ans += mx[u]+1;
    return;
}
void solve( int num )
{
    int n, m, i, j, cnt = 0, maxd = 0;
    cin >> n >> m;
    for( i = 2; i <= n; i++ )
    {
        cin >> fa[i];
        G[fa[i]].push_back(i);
    }
    if( m == 1 )
    {
        cout<< n+1 << "\n";
        return;
    }
    if( m == n-1 )
    {
        cout << n*(n+1)/2 << "\n";
        return;
    }
    queue<int> q;
    q.push(1), nm[1] = 0/*, d[1] = 0*/;
    while( q.size() )
    {
        int u = q.front();
        q.pop();
        for( i = 0; i < G[u].size(); i++ )
        {
            int v = G[u][i];
 //           d[v] = d[u] + 1;
            nm[v] = i;
            q.push(v);
//            maxd = max(d[i], maxd);
        }
    }
    dfs(1);
    cout << ans << "\n";
    return;
}
int main()
{
    freopen( "tree.in", "r", stdin );
    freopen( "tree.out", "w", stdout );
    int t, i;
    cin >> t;
    for( i = 0; i < t; i++ )
    {
        solve(i);
    }

    fclose(stdin);
    fclose(stdout);
    return 0;
}
