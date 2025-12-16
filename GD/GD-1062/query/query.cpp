#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
ll a[50005],s[50005];
ll q[50005],h,t,w[50005];
ll ans[50005],d[33][50005],kkk[50005][33][33];
ll yy[50005],n;
void getl(ll x,ll* ans)//O(n)
{
	h=1,t=0;
	for(ll i=1;i+x-1<=n;i++)
	{
		ll j=i+x-1,z=s[j]-s[i-1];
		while(h<=t&&w[t]<=z) t--;
		t++,q[t]=j,w[t]=z;
		ans[i]=w[h];
		while(q[h]==i&&h<=t) h++;
	}
	for(ll i=n-x+2;i<=n;i++)
	{
		ans[i]=w[h];
		while(q[h]==i&&h<=t) h++;
	}
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ll ggg;
	scanf("%lld",&n);
	for(ll i=1;i<=n;i++) scanf("%lld",&a[i]),s[i]=s[i-1]+a[i];
	for(ll i=1;i<=min(32ll,n);i++) getl(i,d[i]);
	for(ll k=1;k<=n;k++)
	{
		for(ll i=1;i<=min(32ll,n);i++)
		{
			kkk[k][i][i]=d[i][k];
			for(ll j=i+1;j<=min(32ll,n);j++) kkk[k][i][j]=max(kkk[k][i][j-1],d[j][k]);
		}
	}
	scanf("%lld",&ggg); 
	while(ggg--)
	{
		ll l,r;
		scanf("%lld%lld",&l,&r);
		ull pu=0;
		if(r<=32)
		{
			for(ll i=1;i<=n;i++)
			{
				ll k=kkk[i][l][r];
				pu=pu^((ull)i*k);
			}
		}
		else
		{
			for(ll j=1;j<=n;j++) yy[j]=LONG_LONG_MIN;
			for(ll i=l;i<=r;i++)
			{
				getl(i,ans);
				for(ll j=1;j<=n;j++) yy[j]=max(yy[j],ans[j]);
			}
			for(ll j=1;j<=n;j++) pu=pu^((ull)j*yy[j]);
		}
		printf("%llu\n",pu);
	}
}
