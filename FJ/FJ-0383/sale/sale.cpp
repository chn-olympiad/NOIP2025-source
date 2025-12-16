#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,a[5001],ans,f=1;
long long read()
{
	long long s=0;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		s=s*10+c-'0';
		c=getchar();
	}
	return s;
}
bool cmp(int x,int y)
{
	return x>y;
}
int main() 
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();
	t=read();
	while(t--)
	{
		ans=1;
		n=read();
		m=read();
		for(int i=1;i<=n;i++)
		{
			a[i]=read();
			if(i>1&&a[i]!=a[i-1])
			{
				f=0;
			}
		}
		if(f)
		{
			for(int i=1;i<=n;i++)
			{
				ans=(ans*2)%998244353;
			}
			printf("%lld\n",ans%998244353);
			continue;
		}
		sort(a+1,a+1+n,cmp);
		for(int i=1;i<=n;i++)
		{
			ans=(ans*2)%998244353;
		}
		ans%=998244353;
		printf("%lld\n",ans-m);
	}
	return 0;
}
