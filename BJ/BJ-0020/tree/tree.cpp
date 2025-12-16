#include<bits/stdc++.h>
using namespace std;
int n,m;
vector<int> e[8010];
int dp[8010][8010],now[8010];
int siz[8010];
void dfs(int u)
{
    siz[u]=1;
    for(int v:e[u]) dfs(v),siz[u]+=siz[v];
    memset(dp[u],-0x3f,sizeof(dp[u]));
    dp[u][0]=0;
    for(int v:e[u])
    {
        memcpy(now,dp[v],sizeof(dp[v]));
        for(int vv:e[u])
        {
            if(vv==v) continue;
            int ax=0;
            for(int i=0; i<=n+1; ++i) ax=max(ax,dp[vv][i]);
            for(int i=n+1; i>=0; --i)
            {
                if(i+siz[vv]<=n+1) now[i+siz[vv]]=max(now[i+siz[vv]],now[i]);
                now[i]+=ax;
            }
        }
        for(int i=0; i<=n+1; ++i) dp[u][i]=max(dp[u][i],now[i]);
    }
    for(int i=n+1; i>=1; --i) dp[u][i]=dp[u][i-1]+i;
    dp[u][0]=-1e9;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t; cin>>t; while(t--)
    {
        cin>>n>>m;
        for(int i=1; i<=n; ++i) e[i].clear();
        for(int i=2; i<=n; ++i)
        {
            int f; cin>>f;
            e[f].push_back(i);
        }
        dfs(1);
        int ax=0;
        for(int i=0; i<=siz[1]+1; ++i) ax=max(ax,dp[1][i]);
        cout<<ax<<'\n';
    }
    return 0;
}
