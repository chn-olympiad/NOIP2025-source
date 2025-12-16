#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
const int N=5050;
int a[N];
int b[N],n,m,ans;
int fastpow(int x,int y)
{
	int res=1;
	while(y)
	{
		if(y&1)res=(res*x)%mod;
		x=(x*x)%mod;
		y>>=1;
	}
	return res;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int tmp,T;
	cin>>tmp>>T;
	while(T--)
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		cout<<fastpow(2,n)<<'\n';
	}
	return 0;
}
