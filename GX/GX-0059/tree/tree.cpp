#include <bits/stdc++.h>
using namespace std;
int t,n,m;
int fa[10010];
vector <int> e[10010];
int dep[10010],siz[8010];
int dp[8010][8010];
int maxdp[8010];
void pre(int p,int depth)
{
    dep[p]=depth;
    siz[p]=1;
    for(int i:e[p])
    {
        pre(i,depth+1);
        siz[p]+=siz[i];
    }
}
void dfs(int p)
{
    int ans=0;
    dp[p][0]=1;
    ans=1;
    if(e[p].empty())
    {
        maxdp[p]=1;
        return ;
    }
    for(int i:e[p])
        dfs(i);
    for(int s=1;s<siz[p];s++)
    {
        int res=0;
        for(int i:e[p])
        {
            res+=maxdp[i];
        }
        int mn=1e9;
        for(int i:e[p])
        {
            if(dp[i][s-1]!=-1)
                mn=min(maxdp[i]-dp[i][s-1],mn);
        }
        //cout<<mn<<' '<<res<<'\n';
        dp[p][s]=res-mn+s+1;
        ans=max(ans,dp[p][s]);
    }
    int res=0;
    for(int i:e[p])
        res=max(res,dp[i][siz[i]-1]);
    dp[p][siz[p]-1]=res+siz[p];
    ans=max(ans,dp[p][siz[p]-1]);
    maxdp[p]=ans;
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--)
    {
        cin>>n>>m;
        memset(dep,0,sizeof dep);
        memset(dp,-1,sizeof dp);
        memset(maxdp,0,sizeof maxdp);
        for(int i=1;i<=n;i++) e[i].clear();
        for(int i=1;i<=n-1;i++)
            cin>>fa[i+1],e[fa[i+1]].push_back(i+1);
        pre(1,0);
        dfs(1);
        //for(int i=1;i<=n;i++) cout<<dp[i][1]<<"\n";
        cout<<maxdp[1]<<"\n";
    }
    return 0;
}
