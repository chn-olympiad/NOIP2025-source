#include <bits/stdc++.h>
using namespace std;
int n,id;
long long m,num=1e18,ans;
struct aaa
{
	long long x,y;
}a[100005];
bool bbb(aaa x,aaa y)
{
	return x.x<y.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i].x,&a[i].y);
	sort(a+1,a+1+n,bbb);
	for(int i=1;i<=n;i++)
	{
		long long p=a[i].x+a[i].y;
		if(num>p)
		{
			num=p;
			id=i;
		}
	}
	for(int i=1;i<=n;i++)
	{
		if(a[i].x<=num/2&&m>=a[i].x)
		{
			if(a[i+1].x>num/2) break;
			ans++;
			m-=a[i].x;
			swap(a[i].x,a[i].y);
		}
	}
	ans+=(m/num)*2;
	m%=num;
	sort(a+1,a+1+n,bbb);
	for(int i=1;i<=n;i++)
	{
		if(m>=a[i].x)
		{
			m-=a[i].x;
			ans++;
		}
	}
	printf("%lld",ans);
	return 0;
}
