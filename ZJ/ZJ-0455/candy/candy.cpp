#include<bits/stdc++.h>
using namespace std;

long long n,m,ans,p[100005],t[100005];

struct node
{
	long long x,y,s;
	void read()
	{
		scanf("%lld%lld",&x,&y);
		s=x+y;
	}
	friend bool operator < (const node x,const node y)
	{
		return x.s!=y.s?x.s<y.s:x.x<y.x;
	}
	friend bool operator > (const node x,const node y)
	{
		return x.x<y.x;
	}
}a[100005],k;

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)a[i].read();
	sort(a+1,a+n+1);
	k=a[1];
	ans=(m/a[1].s)*2;
	m-=(m/a[1].s)*a[1].s;
	sort(a+1,a+n+1,greater<node>());
	for(int i=1;i<=n;i++)
	{
		p[i]=p[i-1]+a[i].x;
		t[i]=a[i].x+a[i-1].x;
	}
	int _=upper_bound(t+1,t+n+1,k.s)-t-1;
	int i=1;
	while(m>=a[i].x)
	{
		ans++;
		m-=a[i++].x;
	}
	printf("%lld",ans-((p[_]-p[i-1])/k.s)*2+_-i+max(0,i-_));
	return 0;
}
