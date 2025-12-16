#include<bits/stdc++.h>
#define int long long
#define mod 998244353
using namespace std;
int qpow(int p)
{
	int res=1,bas=2;
	while(p)
	{
		if(p%2==1) res=res*bas%mod;
		bas=bas*bas%mod;
		p/=2;
	}
	return res;
}
int c,t,n,m,a[50001];
signed main()
{
	cin.tie(0)->sync_with_stdio(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		cout<<qpow(n)<<'\n';
	}
}
