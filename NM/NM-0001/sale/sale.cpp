#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
int c,t;
int n,m;
int a[50004];
long long ans,qkhm;
long long inv[50004],fac[50004];
bool cmp(int x,int y)
{
    return x>y;
}
long long qpow(long long a,long long b)
{
    if(b<1)
        return 1;
    long long t=qpow(a,b>>1);
    if(b&1)
        return t*t%mod*a%mod;
    return t*t%mod;
}
long long C(long long n,long long m)
{
    if(n>m)
        return 0;
    if(n<0)
        return 0;
    return fac[m]*inv[n]%mod*inv[m-n]%mod;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    qkhm=qpow(2,mod-2);
    fac[0]=1;
    for(int i=1;i<=50000;i++)
        fac[i]=fac[i-1]*i%mod;
    inv[50000]=qpow(fac[50000],mod-2);
    for(int i=49999;i>=0;i--)
        inv[i]=inv[i+1]*(i+1)%mod;
    scanf("%d%d",&c,&t);
    while(t--)
    {
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++)
            scanf("%d",&a[i]);
        sort(a+1,a+n+1,cmp);
        ans=qpow(2,n);
        a[n+1]=0;
        for(int i=1;i<=n;i++)
        {
            int L=i+1,R=i;
            for(int j=i+1;j<=n;j++)
                if(a[j]==a[i])
                    L=j+1;
                else
                    break;
            for(int j=i+1;j<=n;j++)
                if(a[j]>(a[i]>>1))
                    R=j;
                else
                    break;
            if(L>R)
                continue;
            int k=1;
            for(int j=R;j>=L;j--)
            {
                while(a[k]>=a[i]-a[j]&&k<=n)
                    k++;
                ans-=(n-k+1+1)*(n-k+1)%mod*qkhm%mod*C(m-2-(i-1),i-1+j-L)%mod;
                ans%=mod;
                ans-=C(m-2-(i-1),i-1+j-L);
                ans%=mod;
            }
        }
        printf("%lld\n",(ans%mod+mod)%mod);
    }
    return 0;
}
