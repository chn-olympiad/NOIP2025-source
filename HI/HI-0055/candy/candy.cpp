#include<bits/stdc++.h>
using namespace std;
int a[1000000];
int a1[1000000];
int b[1000000];
int c[1000000];
int d[1000000];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n=0,m=0;
	cin>>n>>m;
	int mm=0;
	for(int i=1;i<=n;i++)
	{
		scanf("%d%d",&a[i],&b[i]);
		a1[i]=a[i];
		c[i]=a[i]+b[i];
	}
	sort(a1+1,a1+n+1);
	for(int i=1;i<n;i+=2)
	{
		d[i]=a1[i]+a1[i+1];
	}
	long long minn=10000000000000000;
	for(int i=1;i<=n;i++)
	{
		if(c[i]<minn)
		{
			minn=c[i];
		}
	}
	int l=0;
	for(int i=1;i<n;i+=2)
	{
		if(minn>=d[i])
		{
			m-=d[i];
			a1[i]=0;a1[i+1]=0;
			mm+=2;
		}
		else
		{
			l=i;
			break;
		}
		l=i+2;
	}
	for(;;)
	{
		if(m>=minn)
		{
			m-=minn;
			mm+=2;
		}
		else
		{
			break;
		}
	}
	for(int i=l;i<=n;i++)
	{
		if(m>=a1[i])
		{
			m-=a1[i];
			mm++;
		}
		else
		{
			break;
		}
	}
	cout<<mm<<endl;
	return 0;
}
