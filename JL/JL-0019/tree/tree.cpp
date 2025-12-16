#include<bits/stdc++.h>
#define N 365
using namespace std;
int T,n,m,fa[N],siz[N],son[N],f[N][N][N],tmp[N][N];
vector<int> G[N];
void add(int u,int to)
{
    memset(tmp,-0x3f,sizeof(tmp));
    for(int i=0;i<=siz[to];i++)
    {
        for(int j=0;j<=i;j++)
        {
            for(int k=0;k<=siz[u];k++)
                for(int l=0;l<=siz[to];l++)
                    tmp[i][k+l]=max(tmp[i][k+l],f[to][i][l]+f[u][j][k]);
        }
        for(int j=i+1;j<=siz[u];j++)
        {
            for(int k=0;k<=siz[u];k++)
                for(int l=0;l<=siz[to];l++)
                    tmp[j][k+l]=max(tmp[j][k+l],f[to][i][l]+f[u][j][k]);
        }
    }
    memcpy(f[u],tmp,sizeof(f[u]));
    siz[u]+=siz[to];
}
void init(int u)
{
    siz[u]=1;
    for(auto to:G[u])
    {
        init(to);
        siz[u]+=siz[to];
        if(siz[to]>siz[son[u]]) son[u]=to;
    }
}
void dfs(int u)
{
    f[u][0][0]=0,siz[u]=1;
    for(auto to:G[u])
    {
        if(son[u]==to) continue;
        dfs(to);
        add(u,to);
    }
    if(son[u])
    {
        dfs(son[u]);
        add(u,son[u]);
    }
    for(int i=0;i<=siz[u];i++)
    {
        for(int j=siz[u];j>=1;j--)
            f[u][i][j]=f[u][i][j-1];
        f[u][i][0]=f[0][0][0];
    }
    for(int i=siz[u];i>=1;i--)
        for(int j=siz[u]-i;j>=0;j--)
            f[u][j+1][i-1]=max(f[u][j+1][i-1],f[u][j][i]);
    for(int i=0;i<=siz[u];i++)
        for(int j=0;j<=siz[u];j++)
            f[u][i][j]+=i;
}
void work()
{
    memset(f,-0x3f,sizeof(f));
    memset(son,0,sizeof(son));
    // for(int i=0;i<=n;i++)
    //     for(int j=0;j<=n;j++)
    //         for(int k=0;k<=n;k++)
    //             f[i][j][k]=-1e9;
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++)
        G[i].clear();
    for(int i=2;i<=n;i++)
        scanf("%d",&fa[i]),G[fa[i]].push_back(i);
    init(1);
    dfs(1);
    int ans=0;
    for(int i=0;i<=n;i++)
        for(int j=0;j<=n;j++)
            ans=max(ans,f[1][i][j]);
    printf("%d\n",ans);
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&T);
    while(T--)
    {
        work();
    }
    return 0;
}