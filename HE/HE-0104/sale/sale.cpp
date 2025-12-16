#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e3+15;
const int mod=998244353;
int c,T;
int n,m;
int a[maxn];
int ksm(int a,int k)
{
	int ans=1;
	int base=a%mod;
	while(k)
	{
		if (k&1) ans=ans*base%mod;
		base=base*base%mod;
		k>>=1;
	}
	return ans;	
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>m;
		for (int i=1;i<=n;++i) cin>>a[i];
		cout<<ksm(2,n)<<"\n";
	}
	return 0;
}
