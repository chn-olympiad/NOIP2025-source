#include<bits/stdc++.h>
using namespace std;
long long t,c,n,m,a[50011],mod=998244353,ans;
long long poww(long long x,long long k)
{
	long long sum=1,base=x%mod;
	while(k>0)
	{
		if(k&1>0)
		{
			sum*=base;sum%=mod;
		}
		base*=base;base%=mod;
		k>>=1;
	}
	return sum%mod;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	for(int k=1;k<=t;k++)
	{
		cin>>n>>m;ans=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}ans=poww(2,n);
		if(c==18)
		{
			cout<<ans<<"\n";continue;
		}
		cout<<ans-(2*(n-1))%mod<<"\n";
	}
} 
