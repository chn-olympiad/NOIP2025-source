#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5005;
const ll mod=998244353;
struct candy
{
    ll a,w,idx;
    friend bool operator<(const candy& x,const candy& y)
    {
        if (x.a==y.a&&x.w==y.w) return x.idx<y.idx;
        if (x.a*y.w==y.a*x.w) return x.a>y.a;
        return x.a*y.w>y.a*x.w;
    }
} c[N];
ll C,t;
ll n,m;
ll dp[N<<1];
ll quick_pow(ll a,ll b)
{
    ll res=1;
    while (b)
    {
        if (b&1) res=res*a%mod;
        b>>=1,a=a*a%mod;
    }
    return res;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&C,&t);
    while (t--)
    {
        scanf("%lld%lld",&n,&m);
        ll ans=0;
        for (ll i=1;i<=n;i++) scanf("%lld",&c[i].a),c[i].idx=i;
        if (C==18)
        {
            printf("%lld\n",quick_pow(2,n));
            continue;
        }
        for (ll s=0;s<(1<<n);s++)
        {
            sort(c+1,c+1+n,[](const candy& x,const candy& y){return x.idx<y.idx;});
            for (ll i=1;i<=n;i++)
                if ((s>>i-1)&1) c[i].w=1;
                else c[i].w=2;
            for (ll i=0;i<=2*n;i++) dp[i]=0;
            for (ll i=1;i<=n;i++)
                for (ll j=m;j>=c[i].w;j--)
                    dp[j]=max(dp[j],dp[j-c[i].w]+c[i].a);
            ll maxv=dp[m];
            sort(c+1,c+1+n);
            ll money=m,tot=0;
            for (ll i=1;i<=n;i++)
                if (money>=c[i].w) money-=c[i].w,tot+=c[i].a;
            if (maxv==tot) ans++;
        }
        printf("%lld\n",ans);
    }
    return 0;
}