#include<bits/stdc++.h>
using namespace std;
using llt=long long;
const llt N=10010,mod=998244353;
llt id,T,n,m,a[N],sm,ans,dp[N][N],d[N],pw[N];
llt calc(llt k,llt x)
{
    if(x==0) return 0;
    llt res=1;
    for(int i=1;i<=n;i++)
    {
        if(a[i]<x&&a[i]*2<=a[k]) res=res+pw[n-i]%mod;
    } 
    return res;
}
llt pre(llt x,llt l,llt r)
{
    llt res=0;
    for(int i=m-1-l;i>=m-r-1&&i>=0;i--) res=(res+dp[x][i])%mod;
    return res; 
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&id,&T);
    pw[0]=1;for(int i=1;i<N;i++) pw[i]=pw[i-1]*2%mod;
    dp[0][0]=1;for(int i=1;i<=5000;i++) {for(int j=N-1;j>=2;j--) dp[i][j]=(dp[i-1][j-1]+dp[i-1][j-2])%mod;dp[i][1]=dp[i-1][0];}
    while(T--)
    {
        scanf("%lld%lld",&n,&m);for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
        sort(a+1,a+1+n);reverse(a+1,a+1+n);ans=0; 
        // printf("%lld\n",(pw[n]-ans+mod)%mod);
        // for(int i=1;i<=n;i++) cerr<<a[i]<<" ";cerr<<endl;
        for(int i=1;i<=n;i++)
        {
            llt cnt=0;
            for(int j=i+1;j<=n;j++)
            {
                if(a[j]*2<=a[i]) break;   
                ans=(ans+pre(i-1,1,j-i)*calc(i,a[i]-a[j]))%mod;
            }
        }
        printf("%lld\n",(pw[n]-ans+mod)%mod);
    }
    return 0;
}