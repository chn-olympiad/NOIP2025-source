#include<bits/stdc++.h>

using namespace std;

const int N = 1e4 + 4,M = 10;
int n,m,p[N],a[N],ans;
int vis[M];
int tot,he[N],ve[N],ne[N];

void add(int u,int v)
{
    ve[++tot] = v;
    ne[tot] = he[u];
    he[u] = tot;
}

int dfs1(int u,int fa)
{
    vis[a[u]] = 1;
    for(int i = he[u]; i; i = ne[i])
    {
        int v = ve[i];
        if(v == p[u]) continue;
        dfs1(v,u);
    }
    //if(u != rt) return 0;
    int mex = 0;
    while(vis[mex]) mex++;
    return mex;
}

void dfs(int x)
{
    if(x == n + 1)
    {
        int sum = 0,pd = 0;
        //for(int i = 1; i <= n; i++)
        //    pd |= a[i] == 0;
        //if(!pd) return ;
        for(int i = 1; i <= n; i++)
        {
            cout << a[i] << " ";
            memset(vis,0,sizeof vis);
            sum += dfs1(i,0);
            //cout << ans << "\n";
        }
        ans = max(ans,sum);
        cout << "\n";
        for(int i = 1; i <= n; i++)
            cout << dfs1(i,0) << " ";
        cout << "\n\n";
        //cout << sum << "\n";
        return ;
    }
    for(int i = 0; i <= n - 1; i++)
    {
        a[x] = i;
        dfs(x + 1);
    }
}

void clear()
{
    for(int i = 1; i <= n; i++)
        he[i] = 0;
    for(int i = 1; i <= tot; i++)
        ne[i] = ve[i] = 0;
    tot = 0;
}

void solve()
{
    cin >> n >> m;
    for(int i = 2; i <= n; i++)
    {
        cin >> p[i];
        add(p[i],i);
        add(i,p[i]);
    }
    ans = 0; dfs(1);
    cout << ans << "\n";
    clear();
}

int main()
{
    int T; cin >> T;
    while(T--) solve();
}