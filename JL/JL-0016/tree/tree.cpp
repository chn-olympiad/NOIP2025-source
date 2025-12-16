#include<bits/stdc++.h>
using namespace std;
vector<int> mp[100005];
int sz[100005];
int ans=0,n,m,T;
void dfs(int u)
{
    sz[u]=1;
    for(int v:mp[u])
    {
        dfs(v);
        sz[u]+=sz[v];
    }
    if(u==1)
    {
        int mx=0;
        for(int v:mp[u])
        {
            ans+=1+sz[v]-(sz[v]==1);
            mx=max(mx,sz[v]);
        }
        ans+=mx+1;
    }
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>T;
    while(T--)
    {
        cin>>n>>m;
        for(int i=2;i<=n;i++)
        {
            int v;
            cin>>v;
            mp[v].push_back(i);
        }
        dfs(1);
        for(int i=1;i<=n;i++)
            mp[i].clear();
        cout<<ans<<"\n";
        ans=0;
    }
    return 0;
}