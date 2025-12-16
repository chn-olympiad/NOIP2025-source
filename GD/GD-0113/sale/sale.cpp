#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int maxn=1e4+5;
const int mod=998244353;
int n,m;
int a[maxn];
ll inv[maxn],jc[maxn],jc1[maxn];
ll jw123[maxn];
ll g[maxn];
ll C(int n,int m)
{
	if(m>n)return 0;
	return jc[n]*jc1[m]%mod*jc1[n-m]%mod;
}
bool cmp(int x,int y)
{
	return x>y;
}
ll po(ll x,int n)
{
	ll tmp=1;
	while(n)
	{
		if(n&1)tmp=tmp*x%mod;
		x=x*x%mod;
		n>>=1;
	}
	return tmp;
}
void solve()
{
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)scanf("%d",a+i);
	sort(a+1,a+n+1,cmp);
	int o=0;
	ll sum=po(2,n);
	for(int i=2;i<=n;i++)
	{
		ll k=i+1;
		for(int j=1;j<i;j++)
		{
			if(a[j]/2>=a[i])continue;
			if(a[j]==a[i])break;
			while(k<=n && a[i]+a[k]>=a[j])k++;
			sum-=C(i-2,m-2-(j-1))*jw123[n-k+1]%mod;
			sum%=mod;
		}
	}
	printf("%lld\n",(sum+mod)%mod);
	for(int i=1;i<=n;i++)a[i]=0;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	jc[0]=jc[1]=jc1[0]=jc1[1]=inv[1]=1;
	jw123[0]=1,jw123[1]=2;
	for(int i=2;i<=10000;i++)
	{
		jc[i]=jc[i-1]*i%mod;
		inv[i]=inv[mod%i]*(mod-mod/i)%mod;
		jc1[i]=jc1[i-1]*inv[i]%mod;
	}
	for(int i=1;i<=5000;i++)jw123[i]=jw123[i-1]*2%mod;
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)solve();
	return 0;
}
/*
0 2
5 5
483903342 335678433 241951671 241951671 251607302
5 8
220765287 220765287 385102324 274559302 441530574
*/
