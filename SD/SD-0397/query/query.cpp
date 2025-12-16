#include<bits/stdc++.h>
using namespace std;
int n,q,a[50005],h[5005];
int b[5005];
__int128 ans;
int read()
{
	int k=0,f=1;
	char c=getchar();
	while(c<'0' || c>'9')
	{
		if (c=='-')
		{
			f=-f;
		}
		c=getchar();
	}
	while(c>='0' && c<='9')
	{
		k=k*10+c-'0';
		c=getchar();
	}
	return k*f;
}
void write(__int128 x)
{
	string s;
	while(x>0)
	{
		char c=x%10+'0';
		x/=10;
		s=c+s;
	}
	cout<<s<<endl;
}
int main()
{
	freopen("query2.in","r",stdin);
	freopen("query.out","w",stdout);
	__int128 mod=pow(2,64);
	n=read();
	for (int i=1;i<=n;i++)
	{
		a[i]=read();
		h[i]=h[i-1]+a[i];
	}
	q=read();
	while(q--)
	{
		ans=0;
		int lj,rj;
		lj=read();
		rj=read();
		for (int i=1;i<=n;i++)
		{
			b[i]=-1e9;
		}
		for (int i=lj;i<=rj;i++)
		{
			for (int j=1;j<=n-i+1;j++)
			{
				for (int k=j;k<j+i;k++)
				{
					b[k]=max(b[k],h[j+i-1]-h[j-1]);
				}
			}
		}
		for (int i=1;i<=n;i++)
		{
			__int128 p=(b[i]*i)%mod;
			ans=(ans^p)%mod;
		}
		if (ans<0)
		{
			write(mod+ans);
		}
		else
		{
			write(ans);
		}
	}
	return 0;
}
