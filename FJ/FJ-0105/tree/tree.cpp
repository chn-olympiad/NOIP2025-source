#include <bits/stdc++.h>
using namespace std;

const int N=8e3+10;

int T,n,m,p[N];

vector <int> g[N];

int mx[N],val[N];

void retmodi(int u,int x)
{
    if (u==0) return;
    if (mx[u]==x) mx[u]++;
    retmodi(p[u],x);
}

void dfs(int u,int la)
{
    for (int e : g[u])
    {
        if (e==la) continue;
        dfs(e,u);
    }
    retmodi(u,val[u]);
}

int dfval(int i)
{
    if (i==n+1)
    {
        memset(mx,0,sizeof mx);
        dfs(1,0);
        int ans=0;
        for (int i=1;i<=n;i++) ans+=mx[i];
        return ans;
    }
    int maxx=0;
    for (int j=0;j<=n-1;j++){val[i]=j;maxx=max(maxx,dfval(i+1));}
    return maxx;
}

signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    scanf("%d",&T);
    while (T--)
    {
        scanf("%d %d",&n,&m);
        for (int i=2;i<=n;i++) scanf("%d",&p[i]);
        
        for (int i=1;i<=n;i++) g[i].clear();
        memset(mx,0,sizeof mx);
        
        for (int i=2;i<=n;i++) g[i].push_back(p[i]),g[p[i]].push_back(i);
        int ans=0;
        ans=dfval(1);
        printf("%d\n",ans);
    }

    return 0;
}