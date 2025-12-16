#include<cstdio>
#include<algorithm>
using ll=long long;
using namespace::std;
const ll N(1e5+5);
ll MAX(ll a,ll b){return a>b?a:b;}
struct node
{
	ll x,y,id;
	bool operator<(const node k)
	const{return x<k.x;}
}a[N];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll n,m,mn(1e18),id,h,s(0),cnt,ans(-1),i;
	scanf("%lld %lld",&n,&m);
	bool f(true);
	for(i=1;i<=n;i++)
	{
		scanf("%lld %lld",&a[i].x,&a[i].y);
		a[i].id=i;
		if(a[i].x+a[i].y<mn)
		  mn=a[i].x+a[i].y,id=i;
		if(a[i].x!=a[i].y)f=false;
	}
	ans=m/(a[id].x+a[id].y)*2;
	if(m%(a[id].x+a[id].y)>a[id].x)
	  ans++;
	if(f)
	  return printf("%lld",ans),0;
	sort(a+1,a+n+1);
	for(i=1;i<=n;i++)
	  if(a[i].id==id)
		{id=i;break;}
	for(i=1;i<=n;i++)
	{
		s+=a[i].x;
		h=m-s,cnt=0;
		if(i>=id)h+=a[id].x,cnt--;
		if(h<0)break;
		cnt+=i+h/(a[i].x+a[i].y)*2;
		if(h%(a[id].x+a[id].y)>a[id].x)
		  cnt++;
		ans=MAX(cnt,ans);
	}
	printf("%lld",ans);
	return ~~(0-0);
}
