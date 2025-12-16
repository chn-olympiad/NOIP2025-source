#include<bits/stdc++.h>
using namespace std;
#define int long long
constexpr int mod=998244353;
constexpr int maxn=1e5+10;
int c,t;
int n,m;
int a[maxn];
int b[maxn];
int q_pow(int a,int b)
{
    int res=1;
    a%=mod;
    while(b)
    {
        if(b&1)
        {
            res=res%mod*a%mod;
        }
        a=a%mod*a%mod;
        b>>=1;
    }
    return res%mod;
}
void solve()
{
    sort(b+1,b+1+n);
    if(b[1]==b[n]||m==1||m==2*n-1||m==2*n-2)
    {
        printf("%lld\n",q_pow(2,n)%mod);
        return;
    }
    if(m==2)
    {
        int cnt=0;
       for(int i=n-1;i>=1;--i)
       {
           if((b[n]>>1)<=b[i])
           {
               ++cnt;
           }
       }
       if(b[n]>b[n-1]+b[n-2])
       {
           printf("%lld\n",(q_pow(2,n)-q_pow(2,cnt))%mod);
           return;
       }
       int cnt2=0;
       for(int i=1;i<=n-1;++i)
       {
           for(int j=i+1;j<=n-1;++j)
           {
               if(b[i]+b[j]>=b[n])
               {
                   ++cnt2;
               }
           }
       }
     printf("%lld\n",(q_pow(2,n)-q_pow(2,cnt)+q_pow(2,cnt2))%mod);
    }
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;++i)
        {
            scanf("%lld",a+i);
            b[i]=a[i];
        }
        solve();
    }
    return 0;
}
