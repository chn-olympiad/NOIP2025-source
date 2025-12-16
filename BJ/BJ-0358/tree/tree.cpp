#include<bits/stdc++.h>
using namespace std;
const int maxn=20;
int T,n,m,fa[maxn],dep[maxn],maxdep;
int a[maxn],t[maxn][maxn];
vector<int> e[maxn];
int ans;
int Mex(int x)
{
    for(int i=0;i<n;++i)
        if(!t[x][i])
            return i;
    return n;
}
int dfs(int x)
{
    t[x][a[x]]=1;
    int now=0;
    for(auto v:e[x])
    {
        now+=dfs(v);
        for(int i=0;i<n;++i)
            t[x][i]=t[x][i]|t[v][i];
    }
    now+=Mex(x);
    return now;
}
void solve(int x)
{
    if(x==n)
    {
        memset(t,0,sizeof(t));
        ans=max( ans,dfs(1) );
        return;
    }
    //if(x==n && now!=0)
      //  return;
    for(int i=0; i<n; ++i)
    {
        a[x+1]=i;
        solve(x+1);
    }
}
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&T);
    while(T--)
    {
        scanf("%d%d",&n,&m);
        dep[1]=0;
        maxdep=0;
        for(int i=2; i<=n; ++i)
        {
            scanf("%d",&fa[i]);
            e[fa[i]].push_back(i);
            dep[i]=dep[fa[i]]+1;
            maxdep=max(dep[i],maxdep);
        }
        if(maxdep==1)
        {
            printf("%d\n",n+1);
            continue;
        }
        ans=n+1;
        solve(0);
        printf("%d\n",ans);
        for(int i=1;i<=n;++i)
            e[i].clear();
    }
}
