#include <iostream>
#include <algorithm>
#include <cmath>
#include <cstdio>
//!noip@Nov29,2025:dream
using namespace std;
int read()
{
	char c;
	int x=0,f=1;
	c=getchar();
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
		x=x*10+(c-'0');
		c=getchar();
	}
	return x*f;
}
long long a[50004];
int main()
{
	long long moddom=pow(2,64);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	n=read();
	for(int i=1;i<=n;i++)
	{
		a[i]=read();
		a[i]=i*a[i]%moddom;
		if(i!=1)
		{
			a[i]=a[i]^a[i-1];
		}
	}
	int q;
	q=read();
	while(q--)
	{
		printf("%lld\n",a[n]);
	}
	return 0;
 } 
