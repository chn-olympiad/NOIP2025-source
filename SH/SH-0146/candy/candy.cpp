#include<iostream>
#include<stdio.h>
#include<algorithm>
using namespace std;
int n,num;
long long m,ans;
struct cdy{
	int o,e,sum;
}c[100001];
bool cmp1(cdy x,cdy y)
{
	return x.sum<y.sum;
}
bool cmp2(cdy x,cdy y)
{
	return x.o<y.o;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=0;i<n;i++)
	{
		scanf("%d%d",&c[i].o,&c[i].e);
		c[i].sum=c[i].o+c[i].e;
	}
	sort(c,c+n,cmp1);
	num=c[0].sum;
	sort(c,c+n,cmp2);
	for(int i=0;i<n;i++)
	{
		if(c[i].o*2<num)
		{
			m-=c[i].o;
			ans++;
		}
		else
		{
			ans+=m/num*2;
			m%=num;
			if(m>=c[i].o)
			{
				ans++;
				m-=c[i].o;
				if(i==n-1) break;
				if(m>=c[i+1].o)ans++;
			}
			break;
		}
	}
	printf("%lld",ans);
	return 0;
}
