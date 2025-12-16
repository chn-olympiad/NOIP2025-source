#include<bits/stdc++.h>
#define filein(x) freopen(x".in","r",stdin)
#define fileout(x) freopen(x".out","w",stdout)
#define fileerr(x) freopen(x".err","w",stderr)
using namespace std;
#define int long long
const int N=10009,mod=998244353;
int a[N],n,m,p[N];
int qpow(int x,int y)
{
	if(y<0)
	return 0;
	if(x==2)
	return p[y];
	int now=1;
	while(y)
	{
		if(y&1)
		now=now*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return now;
}
int fac[N],inv[N];
int C(int x,int y)
{
	if(x<y||x<0||y<0)
	return 0;
	return fac[x]*inv[y]%mod*inv[x-y]%mod;
}
void solve()
{
	cin>>n>>m;
	int ans=1;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		a[i]*=2;
		ans=ans*2%mod;
	}
	sort(a+1,a+n+1);
	int l=0,r=0;
	for(int i=1;i<=n;i++)
	{
		while(a[l+1]<=a[i]/2)
		l++;
		while(a[r+1]<a[i])
		r++;
		int x=n-i,y=r-l;
		int k=m-1-x,lim=l;
		a[0]=0;
		for(int j=l+1;j<=r;j++)
		{
			while(lim&&a[j]+a[lim]>=a[i])
			lim--;
			ans=(ans+mod-(C(x+i-j-1,k-1)*(qpow(2,lim)))%mod)%mod;
		}
	}
	cout<<ans<<'\n';
}
int T,tid;
signed main()
{
	filein("sale");
	fileout("sale");
	fac[0]=1,p[0]=1;
	for(int i=1;i<N;i++)
	{
		p[i]=p[i-1]*2%mod;
		fac[i]=fac[i-1]*i%mod;
	}
	inv[N-1]=qpow(fac[N-1],mod-2);
	for(int i=N-1;i>=1;i--)
	inv[i-1]=inv[i]*i%mod;
	cin>>tid>>T;
	while(T--)
	{
		solve();
	}
	return 0;
}
/*
g++ cpp.cpp -o a -O2 -std=c++14 -fsanitize=undefined,address
/bin/time -v ./a
记得查空间 
0.5+1+1.5+1.5 
!noip@Nov29,2025:dream
*/