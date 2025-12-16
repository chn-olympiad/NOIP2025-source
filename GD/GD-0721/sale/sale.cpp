#include <bits/stdc++.h>
using namespace std;
using ull=unsigned long long;
constexpr ull mod=998244353;
int c,t;
int n,m;
long long f[5005][10005];
int a[5005];
ull qpow(ull x,ull y)
{
	ull res=1;
	while(y)
	{
		if(y&1) res=res*x%mod;
		x=x*x%mod,y>>=1;
	}
	return res;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) scanf("%d",a+i);
		printf("%lld\n",qpow(2,n));
	}
	return 0;
}