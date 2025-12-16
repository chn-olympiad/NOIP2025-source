#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 365;
int dp[N][N];
int val[N][N];
int n;
int m;
int t;
vector<int> g[N];
int fa[N];
int d[N];
int dpm = -1;
int ans;
bool flag;
void dfs(int u,int fa)
{
    if(u != 1)
    {
        d[u] = d[fa] + 1;
    }
    dpm = max(dpm,d[u]);
    for(auto v : g[u])
    {
        dfs(v,u);
    }
}
void calc(int u,int fa,int son)
{
    for(auto v : g[u])
    {
        if(v != son && v != fa) ans += d[v];
    }
    return;
}
void dfs2(int u)
{
    for(auto v : g[u])
    {
        dfs(v,u);
    }
    if(d[u] == dpm && flag == 1)
    {
        while(u != 0)
        {

            calc(fa[u],fa[fa[u]],u);
            u = fa[u];
        }
        flag = 0;
    }
    return;
}
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin >>t;
    while(t--)
    {
        memset(fa,0,sizeof(fa));
        dpm = -1;
        ans = 0;
        flag = 1;
        cin >> n >> m;
        for(int i = 1;i < n;i++)
        {
            cin >> fa[i + 1];
            g[fa[i + 1]].push_back(i + 1);
        }
        fa[1] = 0;
        d[1] = 0;
        dfs(1,0);
        dfs2(1);
        ans += (dpm + 2) * (dpm + 1) / 2;
        cout << ans << '\n';
    }

    return 0;
}

