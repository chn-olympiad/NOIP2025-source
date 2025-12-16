#include<bits/stdc++.h>
#define int long long
#define mod 998244353
#define N 5005
#define M 10005
using namespace std;
int c,T,n,m,a[N],po[M],fac[M],inv[M];
int f[N][N];
int ksm(int x,int y)
{
    int ret=1;
    while(y)
    {
        if(y&1) ret*=x,ret%=mod;
        x*=x,x%=mod,y>>=1;
    }
    return ret;
}
int C(int n,int m)
{
    return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
void work()
{
    scanf("%lld%lld",&n,&m);
    po[0]=fac[0]=inv[0]=1;
    for(int i=1;i<=2*n;i++)
        po[i]=po[i-1]*2%mod,fac[i]=fac[i-1]*i%mod,inv[i]=ksm(fac[i],mod-2);
    for(int i=1;i<=n;i++)
        scanf("%lld",&a[i]);
    sort(a+1,a+1+n);
    for(int i=0;i<=n;i++)//1,2
        for(int j=0;j<=n;j++)//1
        {
            if(i*2+j<m-2) f[i][j]=0;
            else if(i>m-2) f[i][j]=0;
            else f[i][j]=C(i+j,m-2-i);
        }
    int ans=0;
    for(int i=n;i>=1;i--)
    {
        int pnt=1;
        for(int j=i-1;j>=1;j--)
        {
            if(a[i]==a[j]) continue;
            if(2*a[j]<=a[i]) break;
            while(pnt<=n&&a[pnt]+a[j]<a[i]) pnt++;
            (ans+=po[pnt-1]*f[n-i][i-j-1])%=mod;
        }
    }
    ans=(ksm(2,n)+mod-ans)%mod;
    printf("%lld\n",ans);
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&c,&T);
    while(T--)
    {
        work();
    }
    return 0;
}