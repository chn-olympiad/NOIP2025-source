#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=5e4+5;
const ll mod=998244353;
int c,T,n,m,a[MAXN],w[MAXN];
ll sum,dp[MAXN];
double b[MAXN];
struct point{ 
	int a;
	double b;
} p[MAXN];
int cmp(point x,point y) 
{ 
	if(x.b!=y.b) return x.b>y.b;
	else return x.a>y.a;
} 
ll fast(ll x,int k) 
{ 
	ll ans=1;
	while(k) 
	{ 
		if(k%2) ans=ans*x%mod;
		x=x*x%mod;
		k/=2;
	} 
	return ans;
} 
void f(int x) 
{ 
	if(x>n) 
	{ 
		int Mx=0;
		ll ans=0,ansx=0;
		for(int i=1;i<=m;++i) dp[i]=0;
		for(int i=n;i>=1;--i) 
		{ 
			for(int j=m;j>=w[i];--j) 
				dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
			p[i].b=a[i]*1.0/w[i];
			p[i].a=a[i];
		} 
		for(int i=1;i<=m;++i) ans=max(ans,dp[i]);
		sort(p+1,p+1+n,cmp);
		for(int i=1;i<=n;++i) 
			if(Mx+p[i].a*1.0/p[i].b<=m) Mx+=p[i].a*1.0/p[i].b,ansx+=p[i].a;
		if(ans==ansx) ++sum;
		return ;
	} 
	for(int i=1;i<=2;++i) 
		w[x]=i,f(x+1);
} 
int main() 
{ 
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>T;
	while(T--) 
	{ 
		cin>>n>>m;
		for(int i=1;i<=n;++i) cin>>a[i];
		sort(a+1,a+1+n);
		if(a[1]==a[n]||m==2*n-1) 
		{ 
			cout<<fast(2,n)<<"\n";
			continue;
		} 
		if(n<=20) 
		{ 
			sum=0;
			f(1);
			cout<<sum<<"\n";
		} 
	} 

	return 0;
} 
