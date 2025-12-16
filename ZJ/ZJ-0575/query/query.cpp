#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int maxn=1e5+10;
int a[maxn];
int sum[maxn];
int x[maxn];
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n;
    scanf("%lld",&n);
    for(int i=1; i<=n; ++i)
    {
        scanf("%lld",a+i);
        sum[i]=sum[i-1]+a[i];
    }
    int q;
    scanf("%lld",&q);
    while(q--)
    {
        unsigned long long ans=0;
        int l,r;
        scanf("%lld%lld",&l,&r);
        for(int i=1; i<=n; ++i)
        {
            for(int len=l; len<=r; ++len)
            {
                for(int j=max(1ll,i-len); j<=i; ++j)
                {
                    for(int k=len; k<=r; ++k)
                    {
                        x[i]=max(x[i],sum[k]-sum[j-1]);
                    }
                }
            }
        }
        for(int i=1; i<=n; ++i)
        {
            //printf("%llu\n",x[i]);
            ans=(ans^(i*x[i]));
        }
        printf("%llu\n",ans);
    }

    return 0;
}