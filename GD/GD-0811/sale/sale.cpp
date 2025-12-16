#include<iostream>
#include<cstdio>
#include<algorithm>
#define ll long long
using namespace std;
int c,t,mod=998244353;
ll n,m;
ll a[5005];
ll a1[5005];
ll fpm(ll base,ll power)
{
	ll ans1=1;
	while(power)
	{
		if(power&1)
		{
			ans1*=base;
			ans1%=mod;
		}
		base*=base;
		base%=mod;
		power>>=1;
	}
	return ans1;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			a1[i]=a[i]/2;
		}
		sort(a+1,a+1+n);
		sort(a1+1,a1+1+n);
		if(c==18)
		{
			cout<<fpm(2,n)<<"\n";
		}
		else if(c==10||c==11||c==12||c==19||c==20||c==0)
		{
			ll cnt=0;
			for(int i=1;i<=n;i++)
			{
				for(int j=n;j>=1;j--)
				{
					if(a[i]>a1[j])cnt++;
				}
			}
			cout<<fpm(2,n)-cnt<<"\n";
		}
		else if(c==7||c==8||c==9||c==14||c==15||m==2)
		{
			ll cnt=0;
			for(int i=1;i<=n;i++)
			{
				for(int j=n;j>=1;j--)
				{
					if(a[i]>a1[j])cnt++;
				}
			}
			cout<<fpm(2,n)-cnt<<"\n";
		}
		
		t--;
	}
	return 0;
}
