#include<bits/stdc++.h>
using namespace std;
long long n,q;
long long a[50005],s[50005],f[50005];
unsigned long long ans;
long long read()
{
	long long tot=0,f=1;char c=getchar();
	while(!('0'<=c&&c<='9'))
	{
		if(c=='-')f=-1;
		c=getchar();
	}
	while('0'<=c&&c<='9')tot=tot*10+c-'0',c=getchar();
	return tot*f;
}

int main()
{
	freopen("query.in","r",stdin);
	freopen("quert.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++)
	{
		a[i]=read();
		s[i]=s[i-1]+a[i];
	}
	q=read();
	while(q--)
	{
		long long l=read(),r=read();
		for(int i=1;i<=n;i++)f[i]=-10000000000000000ll;
		for(long long i=1;i<=n;i++)
		{
			for(int j=i+l-1;j<=min(n,i+r-1ll);j++)
			{
				for(int k=i;k<=j;k++)
				{
					f[k]=max(f[k],s[j]-s[i-1]);
				}
			}
		}
		ans=0;
		for(long long i=1;i<=n;i++)
		{
			ans=ans^(f[i]*i);
		}
		cout<<ans<<endl;
	}
	return 0;
}
