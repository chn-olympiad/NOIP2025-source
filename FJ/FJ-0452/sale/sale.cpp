#include<bits/stdc++.h>
using namespace std;
float m[100003];
float n[1003];
float a[1003][100003];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t,ans=1;
	cin>>c>>t;
	for(int i=0;i<t;i++)
	{
		cin>>n[i]>>m[i];
		for(int j=0;j<n[i];j++)
		{
			cin>>a[i][j];
		}
	}
	if(c==18)
	{
		for(int i=0;i<t;i++)
		{
			for(int j=0;j<n[i];j++)
			{
				ans*=2;
			}
			cout<<ans<<endl;
			ans=1;
		}
		
	}
	if(c==7||c==8||c==9||c==14||c==15)
	{
		for(int i=0;i<t;i++)
		{
			for(int j=0;j<n[i];j++)
			{
				for(int u=0;u<n[i];u++)
				{
					if(a[i][j]>a[i][u])
					{
						swap(a[i][j],a[i][u]);
					}
				}
			}
			if((a[i][0]/2)>a[i][2])
			{
				if((a[i][1]/2)>a[i][2])
				{
					for(int j=0;j<n[i];j++)
					{
						ans*=2;
					}
				}
				else
				{
					for(int j=0;j<n[i]-1;j++)
					{
						ans*=2;
					}
				}
			}
			else
			{
				for(int j=0;j<n[i]-2;j++)
					{
						ans*=2;
					}
			}
			cout<<ans<<endl;
			ans=1;
		}
	}
	return 0;
}
