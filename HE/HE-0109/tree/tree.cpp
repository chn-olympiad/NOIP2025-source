#include<bits/stdc++.h>
#define int long long
using namespace std;
#define Robin 0
int const N=8005;
int h[N],to[N],nx[N],idx=1;
int n,m;
int dp[N],siz[N];
int ans=0;
void add(int u,int v)
{
    to[idx]=v;
    nx[idx]=h[u];
    h[u]=idx++;
}

void dfs(int u)
{
    int res=0,mx=0;
    for(int i=h[u];i;i=nx[i])
    {
        int v=to[i];
        dfs(v);
        siz[u]+=siz[v];
        res+=dp[v];
        siz[u]+=siz[v];
        mx=max(mx,siz[v]);
    }
    dp[u]=max(res+mx+1,siz[u]+1);
}

void solve()
{
    idx=1;
    memset(h,0,sizeof(h));
    memset(dp,0,sizeof(dp));
    cin>>n>>m;
    for(int i=2;i<=n;i++)
    {
        int u;
        cin>>u;
        add(u,i);
    }
    dfs(1);
    cout<<dp[1]+4<<'\n';
}
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while(T--) solve();
    return Robin;
}