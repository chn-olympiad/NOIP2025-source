#include<bits/stdc++.h>
using namespace std;
int hd[370];
struct noden
{
    int t,nx;
}edg[780];
int f[370][370][370],pre[370][370],tmp[370][370],sz[370];
void dfs(int u,int ff)
{
    int i,j,k,kk,v;
    sz[u]=1;
    f[u][1][0]=f[u][0][1]=0;
    for(i=hd[u];~i;i=edg[i].nx)
    {
        v=edg[i].t;
        if(v==ff) continue;
        dfs(v,u);
        for(j=0;j<=sz[u]+sz[v];++j)
            for(k=0;k<=sz[u]+sz[v];++k) tmp[j][k]=-0x3f3f3f3f;
        for(k=0;k<=sz[u];++k)
        {
            pre[0][k]=f[u][0][k];
            for(j=1;j<=sz[u];++j)
                pre[j][k]=max(pre[j-1][k],f[u][j][k]);
        }
        for(j=0;j<=sz[v];++j)
            for(k=0;k<=sz[u];++k)
                for(kk=0;kk<=sz[v];++kk)
                    tmp[j][k+kk]=max(tmp[j][k+kk],pre[min(j,sz[u])][k]+f[v][j][kk]);
        for(k=0;k<=sz[v];++k)
        {
            pre[0][k]=f[v][0][k];
            for(j=1;j<=sz[v];++j)
                pre[j][k]=max(pre[j-1][k],f[v][j][k]);
        }
        for(j=0;j<=sz[u];++j)
            for(k=0;k<=sz[u];++k)
                for(kk=0;kk<=sz[v];++kk)
                    tmp[j][k+kk]=max(tmp[j][k+kk],f[u][j][k]+pre[min(j,sz[v])][kk]);
        for(j=0;j<=sz[u]+sz[v];++j)
            for(k=0;k<=sz[u]+sz[v];++k) f[u][j][k]=tmp[j][k];
        sz[u]+=sz[v];
    }
    for(j=0;j<=sz[u];++j)
        for(k=1;k<=sz[u];++k)
            f[u][j+1][k-1]=max(f[u][j+1][k-1],f[u][j][k]);
    for(j=1;j<=sz[u];++j)
        for(k=0;k<=sz[u];++k) f[u][j][k]+=j;
    int ans=0;
    for(j=1;j<=sz[u];++j) ans=max(ans,f[u][j][0]);
    return;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int i,j,k,tt,n,m,x,y,ans;
    scanf("%d",&tt);
    while(tt--)
    {
        scanf("%d%d",&n,&m);
        for(i=1;i<=n;++i) hd[i]=-1;
        for(i=2;i<=n;++i)
        {
            scanf("%d",&x);y=i;
            edg[i].t=y;
            edg[i].nx=hd[x];
            hd[x]=i;
            edg[i+n].t=x;
            edg[i+n].nx=hd[y];
            hd[y]=i+n;
        }
        for(i=0;i<=n;++i)
            for(j=0;j<=n;++j)
                for(k=0;k<=n;++k) f[i][j][k]=-0x3f3f3f3f;
        dfs(1,0);ans=0;
        for(j=0;j<=n;++j) ans=max(ans,f[1][j][0]);
        printf("%d\n",ans);
    }
    return 0;
}