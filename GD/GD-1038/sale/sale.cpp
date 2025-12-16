#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MAXN=1e5+5;
const ll MOD=998244353;
const ll inf=LONG_LONG_MAX;
ll read()
{
	ll ans=0,f=1;
	char t=getchar();
	while(!isdigit(t))
	{
		if(t=='-')f=-1;
		t=getchar();
	}
	while(isdigit(t))
	{
		ans=(ans<<3)+(ans<<1)+(t^48);
		t=getchar();
	}
	return ans*f;
}
void write(ll x)
{
	if(x<0)putchar('-'),x=-x;
	if(x>9)
	{
		write(x/10);
	}
	putchar(x%10^48);
}
ll n,m,a[MAXN],p[MAXN],fac[MAXN],ifac[MAXN];
ll power(ll x,ll y)
{
	ll ans=1;
	while(y)
	{
		if(y&1)
		{
			ans*=x;
			ans%=MOD;
		}
		x*=x;
		x%=MOD;
		y>>=1;
	}
	return ans;
}
ll C(ll x,ll y)
{
	if(x<y||y<0)return 0;
	return fac[x]*ifac[y]%MOD*ifac[x-y]%MOD;
}
void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	sort(a+1,a+1+n);
	ll ans=p[n];
	for(int i=2;i<=n;i++)
	{
		for(int j=1;j<i;j++)
		{
			if(a[j]==a[i]||a[j]<=a[i]/2)continue;
			ans-=C(n-i,m-n+i-1)+C(n-i,m-n+i-2);
			ans%=MOD;cout<<C(n-i,m-n+i-1)+C(n-i,m-n+i-2)<<" ";
			for(int k=1;k<j;k++)
			{
				if(a[j]+a[k]<a[i])
				{
					ans-=p[k-1]*C(n-i,m-n+i-2)%MOD;
					ans%=MOD;
				}
			}
		}
	}
	ans=(ans+MOD)%MOD;
	write(ans);
	putchar('\n');
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ll T=read();
	T=read();
	p[0]=fac[0]=ifac[0]=1;
	for(int i=1;i<=10000;i++)
	{
		p[i]=p[i-1]*2%MOD;
		fac[i]=fac[i-1]*i%MOD;
		ifac[i]=power(fac[i],MOD-2);
	}
	while(T--)solve();
	return 0;
}
/*
0 1
5 5
241951671 241951671 251607302 335678433 483903342
*/
