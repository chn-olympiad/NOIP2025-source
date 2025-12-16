#include<bits/stdc++.h>
using namespace std;
long long n,a[500005],q,l,r,k;
long long read()
{
	long long s=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-')
		{
			f=-1;
		}
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		s=s*10+c-'0';
		c=getchar();
	}
	return s*f;
}
int main() 
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++)
	{
		a[i]=read();
	}
	q=read();
	for(int i=1;i<=q;i++)
	{
		l=read();
		r=read();
		for(int j=l;j<=r;j++)
		{
			k+=a[j];
		}
		cout<<k<<endl;
	}
	return 0;
}
