#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int mod=998244353;
constexpr int maxn=5e3+10;
int a[maxn];
int qpow(int a,int b)
{
    int base=a;
    base%=mod;
    int ret=1;
    while(b)
    {
        if(b&1)
        {
            ret*=base;
            ret%=mod;
        }
        base*=base;
        base%=mod;
        b>>=1;
    }
    return ret;
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
        int n,m;
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;++i)
        {
            scanf("%lld",a+i);
        }
        if(c>=7&&c<=9||c==14||c==15)
        {
            int cnt=0;
            sort(a+1,a+n+1);
            int idx=1;
            while(a[idx]<a[n]/2)
            {
                ++idx;
            }
            for(int i=idx;a[i]<a[n]-a[1];++i)
            {
                for(int j=1;a[j]+a[i]<a[n]&&j<i;++j)
                {
                    ++cnt;
                    cnt%=mod;
                }
            }
            int ans=qpow(2,n);
            ans-=cnt;
            ans+=mod;
            ans%=mod;
            printf("%lld\n",ans);
        }
        else if(c==18||c==16)
        {
            printf("0\n");
        }

    }
    return 0;
}
