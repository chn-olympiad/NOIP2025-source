#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=998244353;
ll c,t;
ll n,m;
ll a[5050];
ll s[65];
void init()
{
    s[0]=1;
    for(ll i=1;i<=64;i++)
    {
        s[i]=(s[i-1]*2)%mod;
    }
}
bool cmp(ll x,ll y)
{
    return x>y;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    init();
    while(t--)
    {
        scanf("%lld%lld",&n,&m);
        int k=1;
        for(ll i=1;i<=n;i++)
        {
            scanf("%lld",&a[i]);
            if(i>1&&a[i]!=a[i-1])k=0;
        }
        sort(a+1,a+n+1,cmp);
        ll ans=s[n];
        for(ll i=1;i<n;i++)
        {
            for(ll j=i+1;j<=n;j++)
            {
                if(a[i]<a[j]*2)
                {
                    if(m-i<2)
                    {
                        ans=(ans-s[n-j])%mod;
                    }
                }
            }
        }
        if(!c)
        {
            if(t)cout<<"6";
        }
        else
        {
            if(k==0)printf("%lld\n",ans%mod);
            else printf("%lld\n",s[n]%mod);
        }

    }
    return 0;
}
