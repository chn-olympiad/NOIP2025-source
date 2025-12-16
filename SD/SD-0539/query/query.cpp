#include<iostream>
#include<cstdio>
#include<deque>
#define ll long long
using namespace std;
const ll N=5e4+10;
ll n,q,a[N],sum[N],maxx[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(ll i=1;i<=n;i++)scanf("%lld",&a[i]),sum[i]=sum[i-1]+a[i];
	scanf("%lld",&q);
	for(ll i=1;i<=q;i++)
	{
		ll ans=0;
		int l,r;
		scanf("%d%d",&l,&r);
		for(int i=1;i<=n;i++)
		{
			for(int j=max(1,i-l+1);j<=i;j++)
			{
				maxx[i]=max(maxx[i],sum[j+l-1]-sum[j]);
			}
				
		}
		for(ll i=1;i<=n;i++)
			ans=ans^((i*maxx[i]));
		printf("%lld",ans);
	}
	return 0;
}


