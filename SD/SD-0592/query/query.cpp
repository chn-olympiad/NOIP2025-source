#include <iostream>
#include <cstdio>
#include <algorithm>
#define ull unsigned long long
using namespace std;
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
void write(ull df)
{
	if(df>9)
	{
		write(df/10);
	}
	putchar(df%10+'0');
	return;
}
ull n,q,l,r,outp;
long long a[50005],ans[50005];
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++)
	{
		a[i]=read()+a[i-1];
	}
	q=read();
	while(q--)
	{
		l=read();
		r=read();
		for(int i=l;i<=r;i++)
		{
			for(int j=1;j+i-1<=n;j++)
			{
				for(int k=j;k<=j+i-1;k++)
				{
					ans[k]=max(ans[k],a[j+i-1]-a[j-1]);
				}
			}
		}
		outp=ans[1];
		for(int i=2;i<=n;i++)
		{
			outp^=ans[i]*i;
		}
		write(outp);
		putchar('\n');
	}
	return 0;
}
