#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=5005;
const ll mod=998244353;
ll n,m,a[N],fac[N],inv[N],pow2[N],T,c[N][N],dp[25],b[25],p[25],P;
ll qpow(ll x,ll y)
{
	if(!y) return 1;
	ll t=qpow(x,y>>1);
	if(y&1) return x*t%mod*t%mod;
	return t*t%mod;
}
ll C(ll x,ll y){return fac[x]*inv[y]*inv[x-y];}
bool cmp(ll x,ll y)
{
	if(a[x]*b[y]==a[y]*b[x]) return a[x]>a[y];
	return a[x]*b[y]>a[y]*b[x];
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fac[0]=inv[0]=pow2[0]=1;
	for(int i=1;i<N;i++) fac[i]=fac[i-1]*i%mod,inv[i]=qpow(fac[i],mod-2),pow2[i]=pow2[i-1]*2%mod;
	// for(int i=0;i<N;i++)
	// {
	// 	c[i][0]=C(i,0);
	// 	for(int j=1;j<=i;j++) c[i][j]=c[i][j -1]+C(i,j);
	// }
	scanf("%lld%lld",&P,&T);
	while(T--)
	{
		scanf("%lld%lld",&n,&m);
		for(int i=0;i<n;i++) scanf("%lld",a+i);
		if(n>10)
		{
			printf("%lld\n",pow2[n]);
			continue;
		}
		// sort(a+1,a+1+n);ll ans=0;
		// for(int i=1,pi=1;i<=n;i++)
		// {
		// 	while(a[pi]<a[i]*2) ++pi;
		// 	for(int j=1,pj=1;j<i;j++)
		// 	{
		// 		while(a[pj]<=a[i]+a[j]) ++pj;
		// 		if(pj<pi)
		// 		{

		// 			ans+=pow2[j-1]*()
		// 		}
		// 	}
		// }
		ll ans=0;
		for(int tot=0;tot<(1<<n);tot++)
		{
			for(int j=0;j<n;j++) b[j]=((tot>>j)&1)+1,p[j]=j;
			ll res=0,nw=m;sort(p,p+n,cmp);memset(dp,0,sizeof(dp));
			for(int j=0;j<n;j++)
			{
				// cerr<<":::::"<<b[p[j]]<<' '<<a[p[j]]<<endl;
				if(nw>=b[p[j]]) nw-=b[p[j]],res+=a[p[j]];
			}
			for(int j=0;j<n;j++) for(int k=m;k>=b[j];k--) dp[k]=max(dp[k],dp[k-b[j]]+a[j]);
			// if(res!=dp[m])cerr<<"zak::::"<<res<<' '<<dp[m]<<endl;
			if(res==dp[m]) ++ans;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
/*
0 1
5 2
349819260 357654786 353737023 707474046 384461657
*/