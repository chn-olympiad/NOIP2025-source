#include<bits/stdc++.h>
using namespace std;
#define ll long long
int n,m,ans=0,zjh[5100],M=998244353;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	zjh[0]=1;
	zjh[1]=2;
	for(int i=2;i<=5000;i++)	zjh[i]=zjh[i-1]*2%M;
	while(t--)
	{
		cin>>n>>m;
		int a[n+10];
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		int lg=zjh[n];
		if(m==2)
		{
			for(int i=n-1;i>=1;i--)
			{
				sort(a+1,a+n+1);
				if(a[i]*2>a[n])	
				{
					lg=(lg+M-1)%M;
					for(int j=i-1;j>=1;j--)
					{
						if(a[i]+a[j]<a[n])
						lg=(lg+M-zjh[j-1])%M;
					}
				}
			}
			cout<<lg<<endl;
			continue;
		}
		cout<<lg<<endl;
	}
	
	
	return 0;
}

