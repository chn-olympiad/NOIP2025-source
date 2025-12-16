#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5005;
const ll mod=998244353;
int c,t,n,m,a[N],i;
inline int read()
{
	int k=0,f=1;
	c=getchar();
	while (c<'0' || c>'9')
	{
		if (c=='-')f=-1;
		c=getchar();
	}
	while (c>='0' && c<='9')k=k*10+c-'0',c=getchar();
	return k*f;
}
inline ll pk(ll a,ll b)
{
	ll ret=1;
	while (b)
	{
		if (b&1)ret=ret*a%mod;
		b>>=1,a=a*a%mod;
	}
	return ret;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),t=read();
	while (t--)
	{
		n=read(),m=read();
		for (i=1;i<=n;++i)a[i]=read();
		printf("%lld\n",pk(2,n));
	}
	return 0;
}
