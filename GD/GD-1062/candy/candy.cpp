#include<bits/stdc++.h>
#define ll long long 
using namespace std;
struct AC
{
	ll x,y;
}a[100005];
bool cmp1(AC a,AC b)
{
	return a.x+a.y<b.x+b.y;
}
bool cmp2(AC a,AC b)
{
	return a.x<b.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll n,m;
	scanf("%lld%lld",&n,&m);
	for(ll i=1;i<=n;i++) scanf("%lld%lld",&a[i].x,&a[i].y);
	sort(a+1,a+n+1,cmp1);
	ll z=a[1].x+a[1].y;
	sort(a+1,a+n+1,cmp2);
	ll ans=m/z*2;
	for(ll i=1;i<=n;i++)
	{
		m-=a[i].x;
		if(m<0) break; 
		ans=max(ans,i+m/z*2);
	}
	printf("%lld",ans);
}
