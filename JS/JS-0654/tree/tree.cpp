#include<bits/stdc++.h>
using namespace std;
vector<int>mp[10000];
int dp[8005][8005],n,m;
void dfs(int now,int pre)
{
    dp[now][0]=1;
    for(auto v:mp[now])
    {
        if(v!=pre)
        {
            dfs(v,now);
            for(int i=0;i<=n;i++)
            {
                int mx=0;
                for(int j=0;j<i;j++)
                {
                    mx=max(mx,dp[v][j]);
                }
                if(mx!=0)
                {
                    dp[now][i]+=mx+i;
                }
            }
        }
    }
}
void solve()
{
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        mp[i].clear();
        for(int j=0;j<=n;j++)
        {
            dp[i][j]=0;
        }
    }
    for(int i=2;i<=n;i++)
    {
        int t;
        cin>>t;
        mp[i].push_back(t);
        mp[t].push_back(i);
    }
    dfs(1,0);
    int ans=0;
    for(int i=1;i<=n;i++)
    {
        for(int j=0;j<=n;j++)
        {
            cout<<dp[i][j]<<' ';
        }
        cout<<endl;
    }
    for(int i=0;i<=n;i++)
    {
        ans=max(ans,dp[1][i]);
    }
    cout<<ans<<endl;
}
int main()
{
    //long long file memory
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
}
