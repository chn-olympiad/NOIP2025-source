#include <bits/stdc++.h>
using namespace std;
#define mod 998244353
const int N=5e3+10;
long long c,t,n,m,dp[N][N],w[N],a[N];
int main()
{
	#define int long long
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while (t--)
    {
        cin>>n>>m;
        for (int i=1;i<=n;i++) cin>>a[i];
        sort(a+1,a+1+n);
        for (int i=1;i<=n;i++)
        {
            w[i]=1;
            dp[0][i]=dp[1][i]=1;
        }
        for (int i=1;i<=n;i++)
            for (int j=m;j>=1;j--)
                dp[i][j]=max(dp[i-1][abs(j-w[i])]+1,dp[i-1][j]);
        int maxx=dp[n][m];
        memset(dp,0,sizeof(dp));
        for (int i=1;i<=n;i++)
        {
            w[i]=2;
            dp[0][i]=dp[2][i]=1;
        }
        for (int i=1;i<=n;i++)
            for (int j=m;j>=1;j--)
                dp[i][j]=max(dp[i-1][abs(j-w[i])]+1,dp[i-1][j]);
        cout<<2ll*(dp[n][m]+maxx)%mod<<"\n";
    }
    return 0;
}
