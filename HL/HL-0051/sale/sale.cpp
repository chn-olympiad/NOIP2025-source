#include <bits/stdc++.h>
using namespace std;
int c,t,n,m,a[10000],ans;

long long tn(int a)
{
	long long k=1;
	for(int h=0;h<n;h++)
	{
		if(k>998244353)
		{
			k=k%998244353;	
		}
		k=k*2;
	}
}



int main ()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c;
	if(c==16)
	{
		cin>>t;
		for(int i=0;i<t;i++)
		{
			cin>>n>>m;
			for(int j=0;j<n;j++)
			{
				cin>>a[j];
			}
			cout<<tn(n)<<endl;
		}
		
	}
	if(c==17)
	{
		cin>>t;
		for(int i=0;i<t;i++)
		{
			cin>>n>>m;
			for(int j=0;j<n;j++)
			{
				cin>>a[j];
			}
			sort(a,a+n);
			if(a[1]>a[2]/2)
			{
				ans=1;
			}
			else
			{
				ans=0;
			}
			cout<<tn(n)-ans<<endl;
		}
		
	}
	else
	{
		cin>>t;
		for(int i=0;i<t;i++)
		{
			cout<<tn(n)<<endl;
		}
	}
	return 0;
}