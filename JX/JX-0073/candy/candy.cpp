#include <bits/stdc++.h>
using namespace std;
int n,m;
int dp[100010];
int x[100010];
int y[100010];
bool bj=0;
int main(){
freopen("candy.in,","r",stdin);
freopen("candy.out","w",stdout);
cin>>n>>m;
for(int i=1;i<=n;i++)
{
    cin>>x[i]>>y[i];
    if(x[i]!=y[i] && !bj){
        bj=1;
    }
}
if(bj){
for(int i=1;i<=n;i++)
{
    for(int j=m;j>=0;j--)
    {
        for(int k=0;;k++)
        {
            if(k%2==0)
            {
                if(x[i]*k/2+y[i]*k/2>j)
                break;
                dp[j]=max(dp[j],dp[j-x[i]*k/2-y[i]*k/2]+k);
            }
            else
            {
                if(k>2)
                {
                    if(x[i]*k/2+y[i]*(k/2+1)>j)
                    break;
                    dp[j]=max(dp[j],dp[j-x[i]*k/2-y[i]*(k/2+1)]+k);
                }
                else
                {
                    if(x[i]*k>j)
                    break;
                  dp[j]=max(dp[j],dp[j-x[i]*k]+k);
                }
            }

        }

    }
}
}else
{
for(int i=1;i<=n;i++){
    for(int j=x[i];j<=m;j++){
        dp[j]=max(dp[j],dp[j-x[i]]+1);
    //dp[j]=max(dp[j-x[i]-y[i]]+2,max(dp[j-y[i]]+1,dp[j]));
    //dp[j]=max(dp[j],dp[j-x[i]-y[i]]+2);
    }
}
}
cout<<dp[m];
return 0;
}
