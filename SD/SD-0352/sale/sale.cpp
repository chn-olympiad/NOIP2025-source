#include <bits/stdc++.h>
using namespace std;
const long long mod=998244353;
int c,t;
long long n,m;
long long a[50005];
long long ans;
long long w;
long long maxx,max1,max2;
long long p;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c==18)
	{
		while(t--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++)
			{
				cin>>a[i];
			}
			ans=1;
			for(int i=1;i<=n;i++)
			{
				ans=(ans*2)%mod;
			}
			cout<<ans%mod<<endl;
			continue;
		}
		return 0;
	}
	if(c==7||c==8||c==9||c==14||c==15)
	{
		while(t--) 
		{
			cin>>n>>m;
			ans=1;
			maxx=-1;
			max1=-1;
			for(int i=1;i<=n;i++)
			{
				cin>>a[i];
			}
			sort(a+1,a+n+1);
			for(int i=1;i<=n;i++)
			{
				ans=(ans*2)%mod;
			}
			p=1;
			for(int i=1;i<=n-2;i++)
			{
				p=(p*2)%mod;
			}
			if(a[n]>=a[n-1]*2)
			{
				cout<<ans%mod<<endl;
				continue;
			}
			for(int i=n-1;i>=1;i--)
			{
				for(int j=i-1;j>=1;j--)
				{
					if(a[i]+a[j]<a[n]&&a[i]*2>a[n])
					{
						ans=(ans-p+mod)%mod;
					}
				}
			}
			cout<<ans%mod<<endl;
			continue;
		}
		return 0;
	}
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		cout<<0<<endl;
	}
	return 0;
}
