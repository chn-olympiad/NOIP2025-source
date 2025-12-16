#include<bits/stdc++.h>
#define mod 998244353
using namespace std;
long long c,t,n,m,w[5005],id[5005],a[5005],dp[5005],ans;
long long qpow(long long a,long long b)
{
	long long res=1;
	while(b)
	{
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
void dfs(long long o)
{
	if(o>n)
	{
		for(int i=1;i<=n;i++) id[i]=i;
		sort(id+1,id+1+n,[](long long x,long long y){return a[x]*w[y]==a[y]*w[x]?a[x]>a[y]:a[x]*w[y]>a[y]*w[x];});
		long long h=m,val=0;
		for(int i=1;i<=n;i++)
		{
			if(h>=w[id[i]])
			{
				h-=w[id[i]];
				val+=a[id[i]]; 
			}
		}
		
		for(int i=1;i<=n;i++)
		{
			for(int j=m;j>=w[i];j--)
			{
				dp[j]=max(dp[j-w[i]]+a[i],dp[j]);
			}
		}
		long long mx=0;
		for(int j=m;j>=1;j--) mx=max(mx,dp[j]),dp[j]=0;
		if(val!=mx) (ans+=mod-1)%=mod;
		
		return ; 
	}
	w[o]=1;
	dfs(o+1);
	w[o]=2;
	dfs(o+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&m);
		long long mx=0,mn=1e18;
		
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]),mx=max(mx,a[i]),mn=min(mn,a[i]);
		if(mx==mn)
		{
			ans=qpow(2,n);
		}
		if(m==2*n-1)
		{
			ans=qpow(2,n);
		}
		else
		{
			ans=qpow(2,n);
			dfs(1);
		}
		printf("%lld\n",ans);
		
	}
	return 0;
}/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302

*/
