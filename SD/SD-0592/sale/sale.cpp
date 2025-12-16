#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;
const int mod=998244353;
long long read()
{
	char af=getchar();
	short int bf=1;
	long long cf=0;
	while(af<'0'||af>'9')
	{
		if(af=='-')
		{
			bf=-1;
		}
		af=getchar();
	}
	while(af>='0'&&af<='9')
	{
		cf=cf*10+af-'0';
		af=getchar();
	}
	return bf*cf;
}
void write(long long df)
{
	if(df<0)
	{
		df=-df;
		putchar('-');
	}
	if(df>9)
	{
		write(df/10);
	}
	putchar(df%10+'0');
	return;
}
int c,t,n,m;
int a[5005];
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();
	t=read();
	while(t--)
	{
		n=read();
		m=read();
		for(int i=1;i<=n;i++)
		{
			n=read(); 
		}
		if(m==2)
		{
			write(n);
		}
		putchar('\n');
	}
	return 0;
}
