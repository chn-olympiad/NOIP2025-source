#include<bits/stdc++.h>
using namespace std;
struct data{
	long long a,b;
}f[100005];
long long n,m,s=2e9+5,c,d=0,sum,sy;
bool bo;
bool comp(data x,data y)
{
	return x.a<y.a;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&f[i].a,&f[i].b);
		if(f[i].a+f[i].b<s||f[i].a+f[i].b==s&&f[i].b>d)
		{
			s=f[i].a+f[i].b;
			c=f[i].a;
			d=f[i].b;
		}
	}
	sort(f+1,f+n+1,comp);
	sum=m/s*2;
	sy=m%s; 
	long long x=d,y=c+d;
	for(int i=1;i<=n;i++)
	{
		if(f[i].a==c&&f[i].b==d&&bo==0)
		{
			if(x==c)
			{
				bo=1;
				continue;
			}
		}
		if(sy>=f[i].a)
		{
			sum++;
			sy-=f[i].a;
		}
		else
		{
			if(x+sy>=f[i+1].a&&n-i>=1)
			{
				sy=sy+x-f[i].a;
				x=y-x;
				continue;
			}
			if(y+sy>f[i+1].a+f[i+2].a&&n-i>=2)
			{
				sy=sy+y-f[i].a;
				sum--;
				continue;
			}
		}
	}
	if(sy>=c&&y-x==d||sy>=d&&y-x==c)
	  sum++;
	printf("%lld",sum);
	return 0;
}
