#include<iostream>
#include<algorithm>
#define ll long long
using namespace std;
int n;
ll m;
struct Candy
{
	ll x,y;
	bool flag;
}candy[100005];
bool cmp(Candy x,Candy y)
{
	if(x.flag!=y.flag)
	{
		return x.flag<y.flag;
	}
	if(x.x!=y.x)
	return x.x<y.x;
	else
	return x.y<y.y;
}
bool cmp2(Candy x,Candy y)
{
	return x.x<y.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	ll pre_m=0,pre_c=0;
	ll minn=0x3f3f3f3f3f3f3f3f;
	ll cheapest=0x3f3f3f3f3f3f3f3f;
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&candy[i].x,&candy[i].y);
		cheapest=min(cheapest,candy[i].x+candy[i].y);
		if(candy[i].x<candy[i].y)
		{
			candy[i].flag=1;
		}
		else
		{
			candy[i].flag=0;
		}
	}
	sort(candy+1,candy+1+n,cmp);
	for(int i=1;i<=n;i++)
	{
		if(candy[i].flag==0)
		minn=min(minn,candy[i].x);
		else
		{
			if(candy[i].x<minn&&candy[i].x+candy[i+1].x<cheapest)
			{
				minn=min(candy[i].y,minn);
				pre_m+=candy[i].x;
				if(pre_m>m)
				{
					printf("%lld\n",pre_c);
					return 0;
				}
				pre_c++;
				swap(candy[i].x,candy[i].y);
				candy[i].flag=0;
			}
		}
	}
	m-=pre_m;
	pre_c+=(m/cheapest)*2;
	m%=cheapest;
	sort(candy+1,candy+1+n,cmp2);
	for(int i=1;i<=n;i++)
	{
		if(m>=candy[i].x)
		pre_c++,m-=candy[i].x;
	}
	printf("%lld\n",pre_c);
	return 0;
}
