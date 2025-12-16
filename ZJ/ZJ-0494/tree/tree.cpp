#include <bits/stdc++.H>
using namespace std;
#define LL long long
const int Maxn=5e4+10,Maxm=5e4+10;
int T,n,m,tot;
LL ans=0;
int head[Maxn],siz[Maxn],mz[Maxn],d[Maxn],md[Maxn],vis[Maxn];
struct Edge
{
    int v,nex;
}e[Maxm];
void add(int u,int v)
{
    e[++tot]=(Edge){v,head[u]};
    head[u]=tot;
}
void dfs(int u,int fa)
{
    d[u]=d[fa]+1;
    siz[u]=1;mz[u]=1;md[u]=d[u];vis[u]=u;
    bool flag=0,flag2=0;
    int cnt=0;
    for(int i=head[u];i;i=e[i].nex)
    {
        int v=e[i].v;
        dfs(v,u);
        siz[u]+=siz[v];
        if(vis[v]==v) flag=1,cnt++;
        else flag2=1;
        if(d[v]>md[u])
        {
            md[u]=d[v];
            vis[u]=v;
        }
        mz[u]=max(mz[u],siz[v]+1);
    }
    if(flag && !flag2) ans+=siz[u]-cnt+1;
    if(flag && flag2) ans+=siz[u]-cnt;
    if(!flag && flag2) ans+=mz[u];
    if(!flag && !flag2) ans++;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&T);
    while(T--)
    {
        memset(siz,0,sizeof(siz));
        memset(head,0,sizeof(head));
        //memset(d,0,sizeof(d));
        //memset(md,0,sizeof(md));
        //memset(mz,0,sizeof(mz));
        scanf("%d%d",&n,&m);
        for(int i=2,p;i<=n;i++)
        {
            scanf("%d",&p);
            add(p,i);
        }
        d[0]=-1;
        ans=0;
        dfs(1,0);
        printf("%lld\n",ans);
    }
    return 0;
}
