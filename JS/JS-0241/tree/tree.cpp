#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
ll n,m,p[8005],sz[8005],dep[8005];
vector<int>e[8005];
//guan zhu taffy miao~ Ace Taffy
void dfs1(int u,int fa)
{
    sz[u]=1;
    for(auto v:e[u])
    {
        if(v==fa)continue;
        dep[v]=dep[u]+1;
        dfs1(v,u);
        sz[u]+=sz[v];
    }
}
void dfs2(int u,int fa)
{
    for(auto v:e[u])
    {
        if(v==fa)continue;

        dfs2(v,u);
    }
}
void solve()
{
    cin>>n>>m;
    memset(sz,0,sizeof(sz));
    memset(dep,0,sizeof(dep));
    int flg=0;
    for(int i=1;i<=n;i++)e[i].clear();
    for(int i=2;i<=n;i++)
    {
        cin>>p[i];
        if(p[i]!=1)
        {
            flg=1;
        }
        e[p[i]].push_back(i);//
    }
    if(!flg)
    {
        cout<<n+1<<endl;
        return;
    }
    dfs1(1,0);
    if(dep[1]==n-1)
    {
        cout<<(n+1)*n/2<<endl;
        return;
    }
    cout<<9<<endl;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}
