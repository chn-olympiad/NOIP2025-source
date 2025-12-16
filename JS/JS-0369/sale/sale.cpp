#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e4+5;
const int mod=998244353;
ll c,t;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		ll n,m,a[N];
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
		}
		if(a[1]==a[2])
		{
			ll ans=1;
			for(int i=1;i<=n;i++)
			{
				ans=(ans*2)%mod;
			}
			printf("%lld\n",ans);
		}
		else
		{
			for(int i=0;i<(1<<n-1);i++)
			{
				for(int j=1;j<=n;j++)
				{
					
				}
			}
		}
	}
	return 0;
}
