#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
double a[5005];
int n,m;
long long qpow(long long x,long long b)
{
	long long res=1;
	if(b==0) return 1;
	if(b==1) return x;
	if(b&1) res=x;
	int t=qpow(x,b>>1)%mod;
	t=t*t%mod;
	return res*t%mod;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		bool f=1;
		for(int i=0;i<n;i++)
		{
			cin>>a[i];
			if(a[i]!=a[i-1]) f=0;
		}
		sort(a,a+n);
		long long ans=qpow(2,n);
		cout<<ans<<'\n';
	}
	return 0;
}
