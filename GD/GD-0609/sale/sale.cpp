#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=998244353;
const ll MAXX=500000000;
ll a[5001];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ll c,t,n,m,ans;
	scanf("%lld%lld",&c,&t);
	while (t--)
	{
		scanf("%lld%lld",&n,&m);
		for (ll i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
		}
        ans=1;
        for (ll i=1;i<=n;i++)
        {
        	ans=(ans*2)%mod;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
