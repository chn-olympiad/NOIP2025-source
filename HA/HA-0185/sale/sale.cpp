#include<iostream>
#include<cstdio>
#include<string>
#include<algorithm>
#define ll long long
using namespace std;
ll read()
{
	ll x=0,f=1;
	char c=getchar();
	while(c<'0' || c>'9')
	{
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0' && c<='9') x=(x<<3)+(x<<1)+(c^48),c=getchar();
	return f*x;
}
ll c,t;
ll n,m,mod=998244353;
ll a[5050];
ll ksm(ll x,ll y,ll mod)
{
	ll ans=1;
	while(y)
	{
		if(y&1) ans=ans*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return ans%mod;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),t=read();
	for(ll i=1;i<=t;i++)
	{
		n=read(),m=read();
		for(ll j=1;j<=n;j++)
		a[j]=read();
		sort(a+1,a+n+1);
		if(m==2) cout<<ksm(2,n,mod)<<endl;
		else if(m%2==1 && m!=2) cout<<ksm(2,n,mod)-2;
		else if(m%2==0 && m!=2) cout<<0<<endl;
	}
	return 0;
}
