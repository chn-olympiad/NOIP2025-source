#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m;
ll a[100010],b[100010];
ll minn=1e18,ans;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i],&b[i]);
		ll tmp=a[i]+b[i];
		minn=min(minn,tmp);
	}
	sort(a+1,a+1+n);
	ans=m/minn;
	ans*=2;
	for(ll i=1;i<=n;i++)
	{
		m-=a[i];
		ll tmp=m/minn;
		tmp*=2;
		ans=max(ans,tmp+i);
	}
	cout<<ans;
	return 0;
}
