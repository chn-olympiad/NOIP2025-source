#include<bits/stdc++.h>
#define ll long long
#define N 8010
using namespace std;
int t;
int n,m;
int siz[N],dep[N],ans[N];
vector<int>G[N];
bool pd(int u)
{
    int s=1;
    for(int i=0;i<G[u].size();i++)
    {
        int v=G[u][i];
        s+=siz[v];
    }
    return s==siz[u];
}
void dfs(int u,int f)
{
    siz[u]=1;
    dep[u]=dep[f]+1;
    for(int i=0;i<G[u].size();i++)
    {
        int v=G[u][i];
        if(v==f) continue;
        dfs(v,u);
        siz[u]+=siz[v];
    }
    if(siz[u]!=1)
    {
        if(pd(u)) ans[u]=siz[u]+1;
        else
        {
            int maxn=0;
            for(int i=0;i<G[u].size();i++)
            {
                int v=G[u][i];
                ans[u]+=ans[v];
                maxn=max(maxn,ans[v]);
            }
            ans[u]=ans[u]+maxn+1;
        }
    }
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++) G[i].clear();
        memset(siz,0,sizeof(siz));
        memset(dep,0,sizeof(dep));
        memset(ans,0,sizeof(ans));
        for(int i=2;i<=n;i++)
        {
            int p;
            cin>>p;
            G[p].push_back(i);
        }
        dfs(1,1);
        cout<<ans[1]<<endl;
//        for(int i=2;i<=n;i++) cout<<ans[i]<<" ";
//        cout<<endl;
    }
    return 0;
}
