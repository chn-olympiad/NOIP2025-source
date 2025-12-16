#include<bits/stdc++.h>
#define ll unsigned long long
using namespace std;
int read()
{
	int tmp=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-')
		{
			f*=-1;
		}
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		tmp=(tmp<<1)+(tmp<<3)+c-'0';
		c=getchar();
	}
	return tmp*f;
}
int n;
int a[1000001];
int sum[1000001];
int q;
int l,r;
int mx[1000001];
ll ans;
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++)
	{
		a[i]=read();
		sum[i]=sum[i-1]+a[i];
	}
	q=read();
	while(q--)
	{
		for(int i=1;i<=n;i++)
		{
			mx[i]=a[i];
		}
		l=read(),r=read();
		for(int i=1;i<=n;i++)
		{
			for(int j=0;j<=r-1;j++)
			{
				for(int k=0;k<=r-1;k++)
				{
					if(i+j<1||i+k>n||k+j+1<l||k+j+1>r)
					{
						continue;
					}
					mx[i]=max(mx[i],sum[i+k]-sum[i-j-1]);
				}
			}
		}
		for(int i=1;i<=n;i++)
		{
			ans=ans^(i*mx[i]);
		}
		cout<<ans<<endl;
	}
	return 0;
}
