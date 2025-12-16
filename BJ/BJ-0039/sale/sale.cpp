#include <bits/stdc++.h>
using namespace std;
long long dp[5005][10020][3];
long long a[100005];
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    int C;
    int T;
    cin>>C>>T;
    while(T--)
    {
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        sort(a+1,a+1+n);
        memset(dp,0,sizeof(dp));
        dp[1][m][2]=1;
        dp[1][m][1]=1;
        for(int i=1;i<=n;i++)
        {
            for(int l=1;l<i;l++)
            {
                for(int j=m;j>=0;j--)
                {
                    if(a[i]>=2*a[l])
                    {
                        dp[i][j][1]+=dp[l][j+1][1]+dp[l][j+1][2];
                        dp[i][j][2]+=dp[l][j+2][1]+dp[l][j+2][2];
                    }
                    else
                    {
                        dp[i][j][1]+=dp[l][j+1][1]+dp[l][j+1][2];
                        dp[i][j][2]+=dp[l][j+2][2];
                    }

                }
            }
        }
        long long ans=0;
        for(int i=1;i<=n;i++)
        {
            ans+=dp[i][0][1]+dp[i][0][2];
            ans%=998244353;
        }
        cout<<ans%998244353<<endl;
    }
    return 0;
}
