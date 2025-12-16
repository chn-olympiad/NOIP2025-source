#include <bits/stdc++.h>
using namespace std;
#define int __int128
int read()
{
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		x=(x<<1)+(x<<3)+(c^48);
		c=getchar();
	}
	return x*f;
}
void write(int x)
{
	if(x<0)
	{
		putchar('-');
		write(-x);
		return;
	}
	if(x>9)
	{
		write(x/10);
	}
	putchar(x%10+48);
	return;
}
int s1=1,s2=64;
int mod=(s1<<s2),ss=1;
int n;
int a[50005];
int sum[50005];
int q;
int L[1050],R[1050];
int k[50005];
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i = 1;i <= n;i++)
	{
		a[i]=read();
		sum[i]=sum[i-1]+a[i];
	}
	q=read();
	for(int i = 1;i <= q;i++)
	{
		L[i]=read();
		R[i]=read();
		for(int j = 1;j <= n;j++)
		{
			k[j]=-mod;
			for(int l=1;l<=j;l++)
			{
				if(n-l+1<L[i])break;
				for(int len = L[i];len<=R[i];len++)
				{
					int r=l+len-1;
					if(r>n)break;
					if(r<j)continue;
					k[j]=max(k[j],sum[r]-sum[l-1]);
				}
			}
			// write(k[j]);
			// putchar(' ');
		}
		// cout<<endl;
		k[1]=((k[1]*ss)+mod)%mod;
		for(int j = 2;j <= n;j++)
		{
			k[1]^=(((k[j]*j)+mod)%mod);
		}
		write(k[1]);
		putchar('\n');
	}
	return 0;
}