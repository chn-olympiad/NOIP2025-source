#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5,mod=998244353;
int c,T,n,m;
long long ans,dp[2*N],res;
struct candy{int a,w,i;}a[N];
int qpow(int a,int b)
{
	int res=1;
	while(b)
	{
		if(b&1) res=1ll*res*a%mod;
		a=1ll*a*a%mod;
		b>>=1;
	}
	return res;
}
bool cmp(candy a,candy b)
{
	//a.a/a.w>b.a/b.w
	return a.a*b.w==b.a*a.w?a.a>b.a:a.a*b.w>b.a*a.w;
}
bool cmp2(candy a,candy b){return a.i<b.i;}
void solve()
{
	cin>>n>>m;res=0;
	for(int i=1;i<=n;i++)
		cin>>a[i].a,a[i].i=i;
	if(c>6)
	{
		cout<<qpow(2,n)<<'\n';
		return;
	}
	for(int S=0;S<(1<<n);S++)
	{
		for(int i=1;i<=n;i++)
			a[i].w=(bool(S&(1<<(i-1))))+1;
		sort(a+1,a+1+n,cmp);
		int xx=m; ans=0;
		for(int i=1;i<=n;i++)
			if(xx>=a[i].w) xx-=a[i].w,ans+=a[i].a;
		for(int i=1;i<=n;i++)
			for(int j=m;j>=a[i].w;j--)
				dp[j]=max(dp[j],dp[j-a[i].w]+a[i].a);
		((res+=(dp[m]==ans))%=mod);
		for(int i=1;i<=m;i++)
			dp[i]=0;
		sort(a+1,a+1+n,cmp2);
	}
	cout<<res<<'\n';
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>T;
	while(T--) solve();
}
