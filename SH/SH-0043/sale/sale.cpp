#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
#define pb push_back
using namespace std;
const int N=5005,mod=998244353;
int id,_,fac[N],inv[N],n,m,ans,pw[N],b[N];
pii a[N];
int power(int a,int b,int p)
{
	int sum=1;
	while(b)
	{
		if(b&1) sum=sum*a%p;
		a=a*a%p;
		b>>=1;
	}
	return sum;
}
int c(int a,int b)
{
	if(a<0||b<0||a<b) return 0;
	return fac[a]*inv[b]%mod*inv[a-b]%mod;
}
void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].fi,a[i].fi*=2,a[i].se=i;
	sort(a+1,a+n+1);
	ans=pw[n];
	int st=1;
	for(int i=1;i<=n;i++)
	{
		while(st<=n&&a[st].fi<=a[i].fi/2) st++;
		int c1=0,c2=0,c3=0,res=0;
		for(int j=st;j<=n;j++)
		{
			if(j==i) continue;
			else if(a[j].fi>a[i].fi/2&&a[j].fi<a[i].fi) c1++,b[c1]=a[j].fi;
			else if(a[j].fi==a[i].fi&&a[j].se>a[i].se) c2++;
			else c3++;
		}
		int p=n;
		for(int j=1;j<=c1;j++)
		{
			while(p&&a[p].fi>=a[i].fi-b[j]) p--;
			res=(res+c(c1+c2+c3-j,m-c3-2)*pw[p]%mod)%mod;
		}
		ans=(ans-res+mod)%mod;
	}
	cout<<ans<<'\n';
	return;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>id>>_;
	fac[0]=1;
	pw[0]=1;
	for(int i=1;i<=N-5;i++) fac[i]=fac[i-1]*i%mod,pw[i]=pw[i-1]*2%mod;
	inv[N-5]=power(fac[N-5],mod-2,mod);
	for(int i=N-6;i>=0;i--) inv[i]=inv[i+1]*(i+1)%mod;
	while(_--) solve();
	return 0;
}
