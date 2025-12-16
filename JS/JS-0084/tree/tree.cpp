#include<bits/stdc++.h>
using namespace std;
int tot=1;
int ver[20005],head[20005],nxt[20005];
void add(int x,int y)
{
    ver[++tot]=y,nxt[tot]=head[x],head[x]=tot;
}
int d[8005],f[8005],sz[8005],big[8005],val[8005],dp[8005];
void dfs(int x)
{
    sz[x]=1;
    big[x]=-1;
    for(int i=head[x];i;i=nxt[i])
    {
        int y=ver[i];
        if(y==f[x])
            continue;
        d[y]=d[x]+1;
        dfs(y);
        sz[x]+=sz[y];
        if(big[x]==-1 || sz[y]>sz[big[x]])
            big[x]=y;
    }
    if(big[x]!=-1)
        val[x]=val[big[x]]+sz[x];
    else
        val[x]=1;
}
void dfs2(int x)
{
    dp[x]=0;
    int ad=0;
    if(big[x]!=-1)
    {
        dfs2(big[x]);
        ad+=sz[big[x]];
        dp[x]=val[big[x]];
    }
    for(int i=head[x];i;i=nxt[i])
    {
        int y=ver[i];
        if(y==f[x] || y==big[x])
            continue;
        dfs2(y);
        if(dp[y]==-1)
            ad+=sz[y];
        else
            dp[x]+=dp[y];
    }
    dp[x]+=ad+1;
    if(sz[x]*d[x]>=dp[x])
        dp[x]=-1;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while(T--)
    {
        int n,m;
        cin>>n>>m;
        tot=1;
        memset(ver,0,sizeof(ver));
        memset(head,0,sizeof(head));
        memset(nxt,0,sizeof(nxt));
        for(int i=2;i<=n;i++)
        {
            cin>>f[i];
            add(f[i],i);
            add(i,f[i]);
        }
        dfs(1);
        dfs2(1);
        cout<<dp[1]<<'\n';
    }
    return 0;
}
