#include<bits/stdc++.h>
#define ll long long
using namespace std;
int n;ll m;
struct aaa
{
	ll x,y;
}a[100010];
ll ans=0;
inline bool cmp(aaa x,aaa y){return x.x<y.x;}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	ll sum=1e18;
	for(register int i=1;i<=n;i++) scanf("%lld%lld",&a[i].x,&a[i].y),sum=min(sum,a[i].x+a[i].y);
	sort(a+1,a+n+1,cmp);
	ans=2ll*(m/sum);
	for(register int i=1;i<=n;i++)
	{
		m-=a[i].x;
		if(m<0) break;
		ans=max(ans,2ll*(m/sum)+1ll*i);
	}
	printf("%lld\n",ans);
	return 0;
}
