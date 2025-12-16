#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5009,MOD=998244353;
ll T,id,n,m,a[N];
bool fga,fgb;
ll qkpr(ll u,ll v)
{
	ll ret=1;
	while(v)
	{
		if(v&1)ret=u*ret%MOD;
		u=u*u%MOD,v>>=1;
	}
	return ret;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&id,&T);
	while(T--)
	{
		scanf("%lld%lld",&n,&m);
		fga=1;
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
			if(i>1&&a[i]!=a[i-1])fga=0;
		}
		if(m==2||m==2*n-2)
		{
			printf("%lld\n",qkpr(2,n)-n+1);
			continue;
		}
		if(fga||m==2*n-1)
		{
			printf("%lld\n",qkpr(2,n));
			continue;
		}
	}
	return 0;
}
