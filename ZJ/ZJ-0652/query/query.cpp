#include<bits/stdc++.h>
using namespace std;
#define int long long
constexpr int maxn=5e4+10;
constexpr int mod=1e18;
int n;
int a[maxn];
int sum[maxn];
int q;
void sub1()
{
    int ans=0;
    for(int i=1;i<=n;++i)
    {
        ans=ans^(((i*a[i])+mod)%mod);
    }
    printf("%lld\n",ans);
}
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%lld",&n);
    for(int i=1;i<=n;++i)
    {
        scanf("%lld",a+i);
        sum[i]=sum[i-1]+a[i];
    }
    scanf("%lld",&q);
    while(q--)
    {
        int l,r;
        scanf("%lld%lld",&l,&r);
        if(l==r)
        {
            sub1();
        }
    }
    return 0;
}
