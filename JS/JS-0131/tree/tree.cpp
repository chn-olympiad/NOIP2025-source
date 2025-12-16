#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=8005;
vector<int>t[maxn];
int n,m;
int sz[maxn],p[maxn],dep[maxn],dp[maxn];
void dfs1(int u,int fa)
{
    dep[u]=dep[fa]+1;
    sz[u]=1;
    for(auto v:t[u])
    {
        if(v==fa)continue;
        dfs1(v,u);
        sz[u]+=sz[v];
    }
}
//void dfs2(int u,int fa)
//{
//    for(auto v:t[u])
//    {
//        if(v==fa)continue;
//        dfs2(v,u);
//        for(int i=1;i<=m;i++)
//        {
//            dp[u]=max(dp[u],dp)
//        }
//    }
//}
void solve()
{
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        t[i].clear();
    }
    for(int i=2;i<=n;i++)
    {
        cin>>p[i];
        t[p[i]].push_back(i);
    }
    dfs1(1,0);
//    for(int i=1;i<=n;i++)
//    {
//        cout<<sz[i]<<' ';
//    }
    int ans=0;
    for(int i=1;i<=n;i++)
    {
        int now=0;
        for(int j=i;j!=0;j=p[j])
        {
            now+=sz[j];
        }
        ans=max(ans,now);
    }
    cout<<ans<<'\n';
}
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int tt;
    cin>>tt;
    while(tt--)
    {
        solve();
    }
    return 0;
}
