#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e5+5;
ll x[N],y[N];
ll n,m;
ll xx[N];
ll sum[N];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    ll avg=1e18;
    ll midx=0;
    for (ll i=1;i<=n;i++)
    {
        scanf("%lld%lld",&x[i],&y[i]);
        if (x[i]+y[i]<avg) 
        {
            avg=x[i]+y[i];
            midx=i;
        }
    }
    ll ans=0;
    ll idx=0;
    for (int i=1;i<=n;i++)
        if (i!=midx) xx[++idx]=x[i];
    sort(xx+1,xx+n);
    for (int i=1;i<n;i++)
        sum[i]=sum[i-1]+xx[i];
    for (int i=0;i<n;i++)
        ans=max(ans,i+(m-sum[i])/avg*2+((m-sum[i])%avg>=x[midx]));
    printf("%lld\n",ans);
    return 0;
}