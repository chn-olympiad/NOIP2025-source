#include<bits/stdc++.h>
using namespace std;
const int N=1e6+10;
typedef long long LL;
int n,m;
int dp[N];
int DP[N];
int ans;
struct st{
    int a,b,sum;
}da[100005];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>da[i].a>>da[i].b;
        da[i].sum=da[i].a+da[i].b;
    }
    for(int i=1;i<=n;i++)
    {
        for(int o=m;o>=1;o--)
        {
            if(o>=da[i].a)
            {
                dp[o]=max(dp[o],dp[o-da[i].a]+1);
            }
        }
    }
    for(int i=1;i<=m;i++)
    {
        for(int o=1;o<=n;o++)
        {
            if(i>=da[o].sum)
            {
                DP[i]=max(DP[i],DP[i-da[o].sum]+2);
            }
        }
    }
    for(int i=0;i<=m;i++)
    {
        ans=max(ans,dp[i]+DP[m-i]);
    }
    cout<<ans;
    return 0;
}
