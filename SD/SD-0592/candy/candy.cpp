#include <iostream>
#include <cstdio>
#include <algorithm>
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
long long n,m,minn,ans;
int x[100005],y[100005];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();
	m=read();
	minn=2e9;
	for(int i=1;i<=n;i++)
	{
		x[i]=read();
		y[i]=read();
		minn=minn<(x[i]+y[i])?minn:x[i]+y[i];
	}
	for(int i=1;i<=n;i++)
	{
		if(x[i]<y[i]&&x[i]+x[i]<minn)
		{
			swap(x[i],y[i]);
			m-=y[i];
			ans++;
		}
	}
	ans+=m/minn*2;
	m%=minn;
	sort(x+1,x+1+n);
	for(int i=1;i<=n;i++)
	{
		if(m<x[i])
		{
			break;
		}
		m-=x[i];
		ans++;
	}
	write(ans);
	return 0;
}
