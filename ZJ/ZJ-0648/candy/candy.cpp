#include<bits/stdc++.h>
using namespace std;
#define int long long
constexpr int maxm=1e3+10;
constexpr int maxn=1e5+10;
int n;
int m;
int x[maxn];
int y[maxn];
int dp[maxn];
int f[maxm][maxn];

signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;++i)
    {
        scanf("%lld%lld",&x[i],&y[i]);
        dp[x[i]]=1;
        f[x[i]][i]=1;
    }
    for(int i=1;i<=m;++i)
    {
        for(int j=1;j<=n;++j)
        {
            if(f[i][j]==1)
            {
                if(dp[i+y[j]]<dp[i]+1)
                {
                    dp[i+y[j]]=max(dp[i+y[j]],dp[i]+1);
                    for(int k=1;k<=n;++k)
                    {
                        f[i+y[j]][k]=f[i][k]%2;
                    }
                    f[i+y[j]][j]++;
                    f[i+y[j]][j]%=2;
                }
            }
            if(f[i][j]==0)
            {

                if(dp[i+x[j]]<dp[i]+1)
                {
                    dp[i+x[j]]=max(dp[i+x[j]],dp[i]+1);
                    for(int k=1;k<=n;++k)
                    {
                        f[i+x[j]][k]=f[i][k]%2;
                    }
                    f[i+x[j]][j]++;
                    f[i+x[j]][j]%=2;
                }
            }
        }
    }
    printf("%lld\n",dp[m]);
    return 0;
}
