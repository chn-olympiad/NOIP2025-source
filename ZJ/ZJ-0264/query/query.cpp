#include<bits/stdc++.h>
using namespace std;
long long rd()
{
	long long k=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		k=(k<<1)+(k<<3)+(c^48);
		c=getchar();
	}
	return f*k;
}
unsigned long long sum;
long long n,Q;
long long a[50005],sa[50005],d[50005];
long long js(int l,int r)
{
	if(l>r) swap(l,r);
	return sa[r]-sa[l-1];
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=rd();
	for(int i=1;i<=n;i++)
	{
		a[i]=rd();
		sa[i]=sa[i-1]+a[i];
	}
	Q=rd();
	while(Q--)
	{
		long long l=rd(),r=rd();
		for(int i=1;i<=n;i++) d[i]=-1e9;
		
		for(int j=l;j<=r;j++)
		{
			for(int k=1;k+j-1<=n;k++)
			{
				for(int i=k;i<=k+j-1;i++)
				{
					d[i]=max(d[i],js(k+j-1,k));
					
				}
			}
		}
		sum=0;
		unsigned long long num;
		for(int i=1;i<=n;i++)
		{
			num=d[i]*i;
			sum^=num;
		}
		cout<<sum<<"\n";
	}
}
