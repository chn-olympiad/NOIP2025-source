#include <bits/stdc++.h>
#define int long long
using namespace std;
int dp[10005],x[1005],y[1005];
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int n,m,ans=-1e18,flag=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>x[i]>>y[i];
        if(x[i]!=y[i])
            flag=1;
    }
    if(flag==1)
    {
        for(int i=1;i<=n;i++)
        {
            for(int j=m;j>=x[i];j--)
            {
                dp[j]=max(dp[j-x[i]]+1,dp[j]);
            }
        }
        for(int i=0;i<=m;i++)
        {
            for(int j=1;j<=n;j++)
            {
                int res=m-i;
                ans=max(ans,dp[i]+res/(x[j]+y[j])*2);
            }
        }
        cout<<ans;
    }
    else
    {
        for(int j=1;j<=n;j++)
        {
            ans=max(ans,m/(x[j]+y[j])*2);
        }
        cout<<ans;
    }
}
