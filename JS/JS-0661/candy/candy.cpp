#include<bits/stdc++.h>
using namespace std;
const int N=1e5+7;
int n,m,x[N],y[N],dp[N];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++)scanf("%d%d",&x[i],&y[i]);
    for(int i=1;i<=n;i++)
        for(int j=m;j>=1;j--)
            for(int k=0;k<=j/(x[i]+y[i]);k++)
            {
                dp[j]=max(dp[j],dp[j-k*(x[i]+y[i])]+2*k);
                if(j>=k*(x[i]+y[i])+x[i])dp[j]=max(dp[j],dp[j-k*(x[i]+y[i])-x[i]]+2*k+1);
            }
    printf("%d\n",dp[m]);
}
