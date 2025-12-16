#include<bits/stdc++.h>
using namespace std;
int i,n;
long long m,x,y,z,c,d,jg,sy,sl;
long long a[100005][2],b[100005];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(i=1;i<=n;i++)
	{
		cin>>a[i][1]>>a[i][2];
		b[i]=a[i][1]+a[i][2];
	}
	x=2000000005;
	for(i=1;i<=n;i++)
	{
		if(b[i]<=x)
		{
			x=b[i];
			y=i;
		}
	}
	z=b[y]/2;
	x=2000000005;
	for(i=1;i<=n;i++)
	{
		if(a[i][1]>z&&a[i][1]<x)
		{
			x=a[i][1];
		}
	}
	for(i=1;i<=n;i++)
	{
		if(a[i][1]<=z)
		{
			m=m-a[i][1];
			if(m<0)
			{
				cout<<jg;
				return 0;
			}
			jg++;
			if(a[i][1]>d)
			{
				d=a[i][1];
			}
		}
	}
	sy=m%b[y];
	sl=m/b[y];
	jg=jg+sl*2;
	if(sy>=x)
	{
		c=sy/x;
		jg=jg+c;
		sy=sy-x*c;
	}
	if(sy+d>=b[y])
	{
		jg++;
	}
	cout<<jg;
	return 0;
}
