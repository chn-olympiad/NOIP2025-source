#include<bits/stdc++.h>
using namespace std;
int vis[25][25];
int a[25],n,m,ans,cnt;
vector<int> G[25];
void dfss(int u)
{
    vis[u][a[u]]=1;
    for(auto v:G[u])
    {
        dfss(v);
        for(int x=0;x<=n+1;x++)
        {
            vis[u][x]|=vis[v][x];
        }
    }
    for(int i=0;i<=n+1;i++)
    {
        if(vis[u][i]==0)
        {
            cnt+=i;
            break;
        }
    }
    return ;
}
void dfs(int u)
{
    if(u==n)
    {
        cnt=0;
        memset(vis,0,sizeof(vis));
        /*for(int i=1;i<=n;i++)
        {
            cout<<a[i]<<' ';
        }*/
        //cout<<endl;
        dfss(1);
        //cout<<cnt<<endl;
        ans=max(ans,cnt);
        return ;
    }
    for(int x=0;x<=n+1;x++)
    {
        a[u+1]=x;
        dfs(u+1);
    }
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t=0;
    cin>>t;
    while(t--)
    {
        cin>>n>>m;
        int fa;
        ans=0;
        for(int i=1;i<=n;i++) G[i].clear();
        for(int i=2;i<=n;i++)
        {
            cin>>fa;
            G[fa].push_back(i);
        }
        dfs(0);
        cout<<ans<<endl;
    }
    return 0;
}
