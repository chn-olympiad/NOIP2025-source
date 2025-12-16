#include<stdio.h>
#include<iostream>
#include<math.h>
#include<algorithm>
using namespace std;
long long n,m,num,ans,a[100001][3],b[100001],c[100001],x=1000000007,y,z,w,v,u,f;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	num=m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i][0]>>a[i][1];
		c[i]=a[i][0];
		b[i]=a[i][0]+a[i][1];
		if(b[i]<=x)
		{
			x=b[i];
			y=i;
		}
	}
	w=x;
	f=x%2;
	x=x/2+f;
	for(int i=1;i<=n;i++)
	{
		if(a[i][0]<x)
		{
			ans++;
			num=num-a[i][0];
			u=max(u,a[i][0]);
		}
		else if(a[i][0]<=w)
		{
			z++;
			b[z]=a[i][0];
		}
	}
	ans+=num/w*2;
	num=num-num/w*w;
	if(u+num>=w)
	{
		ans=ans+1;
		num=num+u-w;
	}
	if(a[y][0]<x)
	{
		z++;
		b[z]=a[y][1];
	}
	sort(b+1,b+z+1);
	if(b[1]<=num&&z!=0)
	{
		ans++;
	}
	cout<<ans;
	return 0;
}
