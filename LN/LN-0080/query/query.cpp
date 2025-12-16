#include<bits/stdc++.h>
#define ull unsigned long long
#define ll long long
using namespace std;
const int N=5e4+5;
ll a[N],sum[N];
ll n,q;
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%lld",&n);
    for (int i=1;i<=n;i++) scanf("%lld",&a[i]),sum[i]=sum[i-1]+a[i];
    scanf("%lld",&q);
    while (q--)
    {
        int l,r;
        scanf("%d%d",&l,&r);
        ull ans=0;
        for (int i=1;i<=n;i++)
        {
            ll mx=-1e18;
            for (int len=l;len<=r;len++)
                for (int L=max(1,i-len+1);L+len-1<=n&&L<=i;L++) mx=max(mx,sum[L+len-1]-sum[L-1]);
            ans^=1ULL*i*mx;
        }
        printf("%llu\n",ans);
    }
    return 0;
}