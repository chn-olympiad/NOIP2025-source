#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int ans,n,m,t,sz[N],son[N];
vector<int> e[N];

void dfs(int x)
{
    sz[x]=1;
    for(auto u:e[x])
    {
        dfs(u),sz[x]+=sz[u];
        if(sz[son[x]]<sz[u]) son[x]=u;
    }
}

void dfs2(int x)
{
    if(!son[x]) return;
    ans+=sz[son[x]];
    dfs2(son[x]);
}

int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    for(;t--;)
    {
        cin>>n>>m;
        ans=0;
        memset(son,0,sizeof son);
        for(int i=1;i<=n;i++) e[i].clear();
        for(int i=2,x;i<=n;e[x].push_back(i),i++) cin>>x;
        dfs(1),dfs2(1);
        ans+=sz[1];
        cout<<ans<<'\n';
    }
    return 0;
}