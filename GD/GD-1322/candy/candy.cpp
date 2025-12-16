#include<iostream>
#include<algorithm>
using namespace std;
long long n,m,ans;
struct node
{
	long long x,y;
}a[100005];
bool cmp(node a,node b)
{
	return a.x+a.y<b.x+b.y;
}
bool cmp2(node a,node b)
{
	return a.x<b.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf ("%lld%lld",&n,&m);
	for (int i=1;i<=n;i++)
		scanf ("%lld%lld",&a[i].x,&a[i].y);
	sort(a+1,a+1+n,cmp);
	long long pay=a[1].x+a[1].y;
	ans=(m/pay)*2;
	long long sum=m-(m/pay)*pay;
	sort(a+1,a+1+n,cmp2);
	for (int i=1;i<=n;i++)
	{
		if(sum>=a[i].x)
			ans++,sum-=a[i].x;
		else
		{
			if(i<n&&sum+pay>=a[i].x+a[i+1].x)
				sum+=pay-a[i].x-a[i+1].x,i++;
			else
				break;
		}
	}
	printf ("%lld",ans);
	return 0;
}
