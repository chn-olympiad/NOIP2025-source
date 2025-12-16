#include<bits/stdc++.h>
using namespace std;
long long mod=998244353;
long long compute (long long a,long long b)
{
	long long ans=1;
	while (b)
	{
		if (b&1)
		{
			ans*=a;
			ans%=mod;
		}
		a*=a;
		a%=mod;
		b>>=1;
	}
	return ans;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	long long i,j;
	long long T;
	cin>>T>>T;
	while (T--)
	{
		long long n,m;
		cin>>n>>m;
		for (i=1;i<=n;i++)
		{
			long long k;
			cin>>k;
		}
		cout<<compute(2,n)<<"\n";
	}
	return 0;
}

