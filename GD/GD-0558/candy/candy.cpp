#include<bits/stdc++.h>
using namespace std;

struct t
{
	long long x,y;
};

t c[100001];
long long n,m,s,x[100001],k;

bool cmp(t o,t p)
{
	return (o.x+o.y)<(p.x+p.y) or ((o.x+o.y==p.x+p.y)and(o.x<p.x));
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&c[i].x,&c[i].y);
		x[i]=c[i].x;
	}
	sort(x+1,x+n+1);
	sort(c+1,c+n+1,cmp);
	for(int i=1;i<=n;i++)
	{
		if(x[i]>=c[1].x)
		{
			k=i-1;
			break;
		}
		m=m-x[i];
		s++;
	}
	s=s+(m/(c[1].x+c[1].y))*2;
	m=m%(c[1].x+c[1].y);
	if(c[1].x>=c[1].y)
	{
		if(m+x[k]>=c[1].x+c[1].y)
		{
			s++;
		}
		else
		{
			if(m>=c[1].x)
			{
				s++;
			}
		}
	}
	else
	{
		s=s-2;
		m=m+(c[1].x+c[1].y);
		for(int i=k+1;i<=n;i++)
		{
			if(m<x[i] or x[i]>c[1].y)
			{
				k=i-1;
				break;
			}
			m=m-x[i];
			s++;
		}
		if(m+x[k]>=c[1].x+c[1].y)
		{
			s++;
			if(m+x[k]>=2*c[1].x+c[1].y)
			{
				s++;
			}
		}
		else
		{
			if(m>=c[1].y)
			{
				s++;
			}
		}
	}
	printf("%lld",s);
	return 0;
}
