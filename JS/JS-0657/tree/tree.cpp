#include<bits/stdc++.h>
using namespace std;

int T,n,m;
int f[8009];
int a[8009];
int dp[8009];
vector<int> G[8009];

int ans;

int func(int u)
{
    int ret=0;
    dp[u]=(1<<a[u]);
    for(int i=0;i<G[u].size();i++)
    {
        if(G[u][i]==f[i])continue;
        ret+=func(G[u][i]);
        dp[u]|=dp[G[u][i]];
    }
    for(int i=0;i<=n;i++)
    {
        if((dp[u]&(1<<i))==0)
        {
            return ret+i;
        }
    }
    return 0;
}

void dfs(int p)
{
    if(p>n)
    {
        ans=max(ans,func(1));
        return;
    }
    for(int i=0;i<=n;i++)
    {
        a[p]=i;dfs(p+1);
    }
    return;
}

int main()
{
    ios::sync_with_stdio(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--)
    {
        ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++)G[i].clear();
        for(int i=2;i<=n;i++)
        {
            cin>>f[i];
            G[f[i]].push_back(i);
        }
        dfs(1);
        cout<<ans<<endl;
    }


    return 0;
}
