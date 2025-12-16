#include <bits/stdc++.h>
using namespace std;
long long t,n,m,w[8005],fa[8005],sum,ans;
vector <long long> g[8005];
long long get(long long x)
{
    if(x==fa[x]) return x;
    return fa[x]=get(fa[x]);
}
void merg(long long u,long long v)
{
    long long ru=get(u),rv=get(v);
    fa[ru]=rv;
}
void dfs3(long long u)
{
    merg(w[u],w[u]+1);
    for(long long i=0;i<g[u].size();i++)
    {
        long long v=g[u][i];
        dfs3(v);
    }
}
void dfs2(long long u)
{
    for(long long i=0;i<=n;i++) fa[i]=i;
    dfs3(u);
    sum+=get(0);
    for(long long i=0;i<g[u].size();i++)
    {
        long long v=g[u][i];
        dfs2(v);
    }
}
void dfs(long long now)
{
    if(now>n)
    {
        sum=0;
        dfs2(1);
        ans=max(ans,sum);
        return ;
    }
    for(long long i=0;i<n;i++)
    {
        w[now]=i;
        dfs(now+1);
    }
}
int main()
{
    //freopen("tree.in","r",stdin);
    //freopen("tree.out","w",stdout);
    cin>>t;
    while(t--)
    {
        ans=0;
        cin>>n>>m;
        if(m<=2)
        {

        }
        for(long long i=1;i<=n;i++) g[i].clear();
        for(long long i=2,x;i<=n;i++)
        {
            cin>>x;
            g[x].push_back(i);
        }
        dfs(1);
        cout<<ans<<endl;
    }
    return 0;
}
