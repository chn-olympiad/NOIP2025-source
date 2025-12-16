#include<bits/stdc++.h>
using namespace std;
long long n,m,c,d,da;
struct hhh
{
	long long a,b;
}a[100005];

bool psqd(hhh a1,hhh b1)
{
	return a1.a<b1.a;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	c=2000000005;
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i].a,&a[i].b);
		c=min(c,a[i].a+a[i].b);
	}
	sort(a+1,a+1+n,psqd);
	da=m/c*2;
	for(int i=1;i<=n;i++)
	{
		d+=a[i].a;
		da=max(da,(m-d)/c*2+i);
	}
	printf("%lld",da);
	return 0;
}

