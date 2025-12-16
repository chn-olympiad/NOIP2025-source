#include<bits/stdc++.h>
#define int long long
#define P 998244353
using namespace std;
pair<double,int> q[15];
int a[5005];
int fac[5005];
int dp[15][45];
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,T;
    cin>>c>>T;
    fac[0]=1;
    for(int i=1;i<=5000;i++)
        fac[i]=fac[i-1]*2%P;
    while(T--)
    {
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        int ans=fac[n];
        if(c<=6)
        {
            for(int i=0;i<(1<<n);i++)
            {
                memset(dp,0,sizeof(dp));
                for(int j=1;j<=n;j++)
                {
                    if(i&(1<<(j-1)))
                        q[j]=make_pair(a[j]/2.0,2);
                    else
                        q[j]=make_pair(a[j],1);
                    dp[j][0]=dp[j-1][0],dp[j][1]=dp[j-1][1];
                    for(int k=0;k<=m;k++)
                    {
                        if(i&(1<<(j-1)))
                            dp[j][k+2]=max(dp[j-1][k+2],dp[j-1][k]+a[j]);
                        else
                            dp[j][k+1]=max(dp[j-1][k+1],dp[j-1][k]+a[j]);
                    }
                }
                int mx=0;
                for(int j=1;j<=m;j++)
                    mx=max(mx,dp[n][j]);
                sort(q+1,q+n+1);
                int now=m,flag=0;
                for(int j=n;j>=1;j--)
                {
                    if(now-q[j].second>=0)
                        flag+=q[j].first*q[j].second,now-=q[j].second;
                }
                if(abs(flag-mx)>0.1)
                    ans--;
            }
        }
        else if((c>=7 && c<=9) || (c>=14 && c<=15))
        {
            sort(a+1,a+n+1);
            for(int i=n;i>=1;i--)
            {
                for(int j=n;j>=1;j--)
                {
                    if(i==j)
                        continue;
                    if(a[i]>=a[j]*2)
                        break;
                    int lim=a[i]/2;
                    int p=lower_bound(a+1,a+n+1,lim)-a-1-(1-a[i]%2);
                    ans=(ans-fac[p]+1+P)%P;
                    break;
                }
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
