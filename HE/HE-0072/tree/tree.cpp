#include<bits/stdc++.h>
using namespace std;
int T;
int fa[8010];
int val[8010];
int h[8010],to[16010],nxt[16010],tot;
int dp[8010];
int dep[8010];
int siz[8010];
int ans=0;
int n,m;
void add(int x,int y)
{
    tot++;
    to[tot]=y;
    nxt[tot]=h[x];
    h[x]=tot;
}
void dfs(int x,int fa)
{
    siz[x]=1;
    int maxx=0;
    for(int i=h[x];i;i=nxt[i])
    {
        int y=to[i];
        dfs(y,x);
        maxx=max(maxx,dp[y]);
        siz[x]+=siz[y];
    }
    dp[x]=siz[x]+maxx;
}
void dfs1(int x,int fa)
{
    int v=0;
    for(int i=h[x];i;i=nxt[i])
    {
        int y=to[i];
        dfs1(y,x);
        v=max(val[y]+1,v);
    }
    val[x]=v;
    ans+=v+1;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--)
    {
        memset(h,0,sizeof(h));
        memset(dp,0,sizeof(dp));
        tot=0;
        ans=0;
        cin>>n>>m;
        for(int i=1;i<n;i++)
        {
            int x,y;
            x=i+1;
            cin>>y;
            add(y,x);
        }
        dfs(1,0);
        dfs1(1,0);
        cout<<max(dp[1],ans)<<'\n';
    }

    return 0;
}

