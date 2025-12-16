#include<bits/stdc++.h>
using namespace std;
int t,n,m;
vector<int> g[8005];

int siz[8005];
int son[8005];
void dfs(int u)
{
    siz[u]=1;son[u]=0;
    for(int v:g[u])
    {
        dfs(v);
        siz[u]+=siz[v];
        if(siz[v]>siz[son[u]])
        {
            son[u]=v;
        }
    }
}
vector<pair<long long,int> > f[8005];
inline bool cmp(int x,int y)
{
    return f[x][0].first>f[y][0].first;
}
void solve(int u)
{
    f[u].clear();
    if(g[u].empty())
    {
        f[u].push_back({1,1});
        return;
    }
    for(int v:g[u])
    {
        solve(v);
    }
    for(int i=0;i<g[u].size();i++)
    {
        if(g[u][i]==son[u])
        {
            swap(g[u][i],g[u][0]);
            break;
        }
    }
    sort(g[u].begin()+1,g[u].end(),cmp);
    for(int j=0;j<min((int)f[son[u]].size(),100);j++)
    {
        long long sum=f[son[u]][j].first;int cnt=0;
        for(int i=1;i<g[u].size();i++)
        {
            int v=g[u][i];
            sum+=f[v][0].first;
        }
        f[u].push_back({sum+f[son[u]][j].second+1,f[son[u]][j].second+1});
        for(int i=g[u].size()-1;i>=1;i--)
        {
            int v=g[u][i];
            sum-=f[v][0].first;cnt+=siz[v];
            f[u].push_back({sum+f[son[u]][j].second+cnt+1,f[son[u]][j].second+cnt+1});
        }
    }
    for(int j=f[son[u]].size()-1;j>=max((int)f[son[u]].size()-100,0);j--)
    {
        long long sum=f[son[u]][j].first;int cnt=0;
        for(int i=1;i<g[u].size();i++)
        {
            int v=g[u][i];
            sum+=f[v][0].first;
        }
        f[u].push_back({sum+f[son[u]][j].second+1,f[son[u]][j].second+1});
        for(int i=g[u].size()-1;i>=1;i--)
        {
            int v=g[u][i];
            sum-=f[v][0].first;cnt+=siz[v];
            f[u].push_back({sum+f[son[u]][j].second+cnt+1,f[son[u]][j].second+cnt+1});
        }
    }
    
    sort(f[u].begin(),f[u].end());
    reverse(f[u].begin(),f[u].end());
}
int main ()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--)
    {
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++)
        {
            g[i].clear();
        }
        for(int i=2;i<=n;i++)
        {
            int fa;
            scanf("%d",&fa);
            g[fa].push_back(i);
        }
        dfs(1);
        solve(1);
        printf("%lld\n",f[1][0].first);
    }
}