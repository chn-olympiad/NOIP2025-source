#include<iostream>
#include<cstdio>
using namespace std;
int n,q,l,r;
int a[50004];
long long b[50004];
unsigned long long fp(int x)
{
	unsigned long long ans=1;
	unsigned long long y=2;
	while(x)
	{
		if(x&1)
		{
			ans=(ans*y);
		}
		y=(y*y);
		x=x>>1;
	}
	return (ans);
}
int main()
{
	freopen("query1.in","r",stdin);
	//freopen("query,out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		b[i]=b[i-1]+a[i];
	}
	cin>>q;
	long long ans;
	unsigned long long an;
	for(int i=1;i<=q;i++)
	{
		an=0;
		cin>>l>>r;
		for(int p=1;p<=n;p++)
		{
			ans=0-fp(63);
			for(int j=l;j<=r;j++)
			{
				for(int k=max(1,p-j+1);k<=min(n-j+1,i);k++)
				{
					ans=max(ans,b[k+j-1]-b[k-1]);
				}
			}
			if(ans>=0)
			{
				an=an^(p*ans);
			}
			else
			{
				an=an^(unsigned long long)(fp(64)+p*ans);
			}
		}
		cout<<an<<endl;
	}
	//cout<<fp(63);
	return 0;
}
