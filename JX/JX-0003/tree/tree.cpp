#include<bits/stdc++.h>
// #define DEBUG
#ifdef DEBUG
#define perr(...) fprintf(stderr,__VA_ARGS__)
#else
#define perr(...) void(0)
#endif
using namespace std;
typedef long long ll;
typedef __int128 i128;
const int mn=105;
int n,m;
int hd[mn],to[mn<<1],nxt[mn<<1],cnt=2;
void add(int x,int y)
{
    nxt[cnt]=hd[x];
    to[cnt]=y;
    hd[x]=cnt++;
}
int sz[mn],dep[mn],mdep[mn];
int son[mn];
void dfs(int x,int y)
{
    dep[x]=dep[y]+1;
    for(int i=hd[x];i;i=nxt[i])
    {
        int u=to[i];
        dfs(u,x);
        sz[x]+=sz[u];
        if(sz[son[x]]<sz[u])son[x]=u;
        mdep[x]=max(mdep[x],mdep[u]);
    }
}
int tmpf[2][mn][mn];
int f[mn][mn];
void dfs(int x)
{
    sz[x]=1;
    for(int i=hd[x];i;i=nxt[i])
    {
        int u=to[i];
        if(u==son[x])continue;
        dfs(u);
    }
    memset(tmpf,-0x3f3f3f3f,sizeof(tmpf));
    tmpf[0][0][0]=0;
    int op=0;
    for(int i=hd[x];i;i=nxt[i])
    {
        int u=to[i];
        op=!op;
        memcpy(tmpf[op],tmpf[!op],sizeof(tmpf[op]));
        for(int i=0;i<=sz[u];i++)
        {
            for(int j=sz[x];j>=0;j--)
            {
                for(int l=0;l<=sz[x];l++)
                {
                    tmpf[op][max(j,i+1)][l]=max(tmpf[op][max(j,i+1)][l],tmpf[!op][j][l]+f[u][i]);
                }
            }
        }
        for(int j=0;j<=sz[x];j++)
        {
            for(int l=sz[x];l>=0;l--)
            {
                tmpf[op][j][l+sz[u]]=max(tmpf[op][j][l+sz[u]],tmpf[!op][j][l]);
            }
        }
        sz[x]+=sz[u];
    }
    for(int j=0;j<=sz[x];j++)
    {
        for(int l=0;l<=sz[x];l++)
        {
            f[x][j+l]=max(f[x][j+l],tmpf[op][j][l]+(j+l+1));
        }
    }
}
void solve()
{
    memset(f,-0x3f,sizeof(f));
    scanf("%d %d",&n,&m);
    for(int i=1;i<=n;i++)
    {
        hd[i]=0;
    }
    cnt=2;
    int x;
    for(int i=2;i<=n;i++)
    {
        scanf("%d",&x);
        add(x,i);
    }
    dfs(1);
    int ans=-0x3f3f3f3f;
    for(int i=0;i<=n;i++)
    {
        ans=max(ans,f[1][i]);
    }
    printf("%d\n",ans);
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    scanf("%d",&T);
    while(T--)
    {
        solve();
    }
}