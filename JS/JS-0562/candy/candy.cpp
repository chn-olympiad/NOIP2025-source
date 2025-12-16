#include<bits/stdc++.h>
using namespace std;
const int M=1e5+10;
typedef long long ll;
int vis[M];
ll x[M],y[M];
ll dp[M];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>x[i]>>y[i];
    for(int i=1;i<=m;i++)
    {
        for(int j=1;j<=n;j++)
        {
            if(vis[j]==0)
            {
                if(i-x[j]<0&&dp[i]<dp[i-1])dp[i]=dp[i-1];
                else dp[i]=max(dp[i],dp[i-x[j]]+1);
                //if(dp[i]==dp[i-x[j]]+1)vis[j]=1;
            }
            else
            {
                if(i-y[j]<0&&dp[i]<dp[i-1])dp[i]=dp[i-1];
                else dp[i]=max(dp[i],dp[i-y[j]]+1);
                //if(dp[i]==dp[i-y[j]]+1)vis[j]=0;
            }
        }
        for(int j=1;j<=n;j++)
        {
            if(vis[j]==0&&dp[i]==dp[i-x[j]]+1)vis[j]=1;
            if(vis[j]==1&&dp[i]==dp[i-y[j]]+1)vis[j]=0;
        }
    }
    cout<<dp[m];
}
