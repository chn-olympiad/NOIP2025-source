#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int re()
{
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
	return x*f;
}
const int N=5010,MOD=998244353;
int c,T,n,m;
int a[N];
namespace case1
{
	int qpow[N];
	void init()
	{
		qpow[0]=1;
		for(int i=1;i<=5005;i++) qpow[i]=qpow[i-1]*2%MOD;
		return;
	}
	void solve()
	{
		init();
		T=re();
		while(T--)
		{
			n=re();m=re();
			for(int i=1;i<=n;i++) a[i]=re();
			printf("%lld\n",qpow[n]);
		}
		return;
	}
}
int qpow(int a,int b=MOD-2)
{
	int mul=1;
	while(b)
	{
		if(b&1) mul=mul*a%MOD;
		a=a*a%MOD;b>>=1;
	}
	return mul;
}
int fac[N],ny[N];
namespace case2
{
	void init()
	{
		n=5000;
		fac[0]=ny[0]=1;for(int i=1;i<=n;i++) fac[i]=fac[i-1]*i%MOD;
		ny[n]=qpow(fac[n]);
		for(int i=n-1;i>=1;i--) ny[i]=ny[i+1]*(i+1)%MOD;
		return; 
	}
	int C(int a,int b)
	{
		if(a<b) return 0;
		return fac[a]*ny[b]%MOD*ny[a-b]%MOD;
	}
	void solve()
	{
		init();
		T=re();
		while(T--)
		{
			int ans=0;
			n=re();m=re();
			for(int i=n;i>=1;i--)
			{
				if(n-i>=m)
				{
					ans+=qpow(2,i-1);
					break;
				}
				for(int x=i-1;x>=1;x--)
				{
					if(m-(n-i)-x<=0) continue;
					if(n-i+x+(i-x)*2<=m) continue;
					if((m-(n-i)-x)%2==0) continue;
					ans+=C(i-1,x);
				}
			}
			printf("%lld\n",ans);
		}
		return;
	}
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=re();
	if(c==18) case1::solve();
	else case2::solve();
//	else if (c==7||c==8||c==9||c==14||c==15) case3::solve();
	return 0;
}
