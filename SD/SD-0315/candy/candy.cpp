#include<bits/stdc++.h>
using namespace std;
#define N 100010

long long n,m;

struct node{
	long long x,y;
	bool Flag1;
}a[N];

bool cmp(node x,node y)
{
	if(x.Flag1==y.Flag1)
	{
		return x.x<y.x;
	}
	return x.Flag1>y.Flag1;
}

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	long long Min=3e9,Min_a=0,Min_x=3e9;
	int id=-1;
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i].x,&a[i].y);
		Min_x=min(Min_x,a[i].x);
		if(a[i].x+a[i].y<Min)
		{
			Min=a[i].x+a[i].y;
			Min_a=a[i].x;
			id=i;
		}
		else if(a[i].x+a[i].y==Min)
		{
			if(a[i].x<Min_a)
			{
				Min_a=a[i].x;
				id=i;
			}
		}
	}
	long long Max=min(a[id].x,a[id].y);
	long long Sum=a[id].x+a[id].y;
	long long ans=0;
	ans=ans+(m/Min)*2;
	m=m-(m/Min)*Min;
	sort(a+1,a+n+1,cmp);
	long long s=0;
	int ss=0;
	long long maxx=0;
	for(int i=1;i<=n;i++)
	{
		s=s+a[i].x;
		int l=(s-m+Min-1)/Min*2;
		if(-l+i>0)ss=max(ss,i-l);
	}
	ans=ans+ss;
	printf("%lld\n",ans);
	return 0;
}
