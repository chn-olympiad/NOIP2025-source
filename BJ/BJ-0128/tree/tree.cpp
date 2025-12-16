#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=8010;
int n,m,pa[N];
int h[N],to[N<<1],nxt[N<<1],cnt;
int tot[10],d[10][300],a[N];
int res,ans;

void add(int u,int v)
{
    to[++cnt]=v;
    nxt[cnt]=h[u];
    h[u]=cnt;
    return ;
}

void dfs2(int u,int fa)
{
    if(a[5]==1)
        u++,u--;
    for(int p=h[u];p;p=nxt[p])
    {
        int v=to[p];
        if(v==fa)
            continue;
        dfs2(v,u);
    }
    d[u][++tot[u]]=a[u];
    sort(d[u]+1,d[u]+1+tot[u]);
    tot[u]=unique(d[u]+1,d[u]+1+tot[u])-(d[u]+1);
    d[u][tot[u]+1]=10000;
    d[u][0]=-1;
    for(int i=0;i<=tot[u];i++)
    {
        if((d[u][i]+1)!=d[u][i+1])
        {
            res+=d[u][i]+1;
            break;
        }
    }
    for(int i=1;i<=tot[u];i++)
    {
        d[fa][++tot[fa]]=d[u][i];
    }
    return ;
}

void dfs(int dep)
{
    if(dep>n)
    {
        for(int i=0;i<=n;i++)
            tot[i]=0;
        res=0;
        dfs2(1,0);
        ans=max(ans,res);
        return ;
    }
    for(int i=0;i<n;i++)
    {
        a[dep]=i;
        dfs(dep+1);
    }
    return ;
}

void solve1()
{
    cnt=0;
    for(int i=1;i<=n;i++)
        h[i]=0;
    for(int i=2;i<=n;i++)
        add(i,pa[i]),add(pa[i],i);
    ans=0;
    dfs(1);
    printf("%lld\n",ans);
    return ;
}

signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    scanf("%lld",&T);
    while(T--)
    {
        scanf("%lld%lld",&n,&m);
        for(int i=2;i<=n;i++)
            scanf("%lld",&pa[i]);
        if(n<=7)
        {
            solve1();
        }
    }
    return 0;
}
