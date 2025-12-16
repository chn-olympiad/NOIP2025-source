#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=998244353;
int c,t,n,m,a[N],f[N<<1],prc[N],mx,va,as,ans,pw[N],cnt,cn,num[N],ng;
struct node
{
	double xjb;
	int yj,xj;
	bool operator<(const node &o)const
	{
		return xjb>o.xjb;
	}
}k[N];
void dfs(int nw)
{
	if(nw>n)
	{
		mx=-1,va=m,as=0;
		for(int i=1;i<=m;i++) f[i]=-1e16;
		for(int i=1;i<=n;i++)
			for(int j=m;j>=prc[i];j--) f[j]=max(f[j],f[j-prc[i]]+a[i]);
		for(int i=1;i<=m;i++) mx=max(mx,f[i]);
		for(int i=1;i<=n;i++) k[i].xjb=a[i]*1.0/prc[i],k[i].yj=a[i],k[i].xj=prc[i];
		sort(k+1,k+n+1);
		for(int i=1;i<=n;i++)
		{
			if(k[i].xj<=va) va-=k[i].xj,as+=k[i].yj;
		}
		if(mx==as) ans++;
		return;
	}
	prc[nw]=1;
	dfs(nw+1);
	prc[nw]=2;
	dfs(nw+1);
}
void work()
{
	for(int i=1;i<=n;i++)
	{
		cnt=0,cn=0;
		for(int j=1;j<=n;j++)
		{
			if(i==j) continue;
			if(a[i]<a[j]&&a[i]*2>a[j]) cnt+=2;
			else if(a[i]*2<=a[j]) cn+=2;
		}
		if(cn+1+cnt>m&&cn<m) ans++;
	}
	ans=(pw[n]+mod-ans)%mod;
}
void work2()
{
	ans=pw[n],ng=0;
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++) num[i]=0;
	for(int i=n-1;i;i--)
	{
		if(a[i]*2>a[n]) ng++;
		for(int j=n-1;j;j--)
		{
			if(i==j) continue;
			if(a[i]+a[j]>=a[n]) num[i]++;
			else break;
		}
	}
	for(int i=n-1;i;i--)
	{
		if(a[i]*2>a[n])
		{
			ans=(ans+mod-pw[n-num[i]-2])%mod;
		}
	}
}
void sol()
{
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	if(m==2*n-1) ans=pw[n];
	else if(m==2*n-2) work();
	else if(n<=10) dfs(1);
	else if(m==2) work2();
	cout<<ans<<'\n';
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	pw[0]=1;
	for(int i=1;i<=5000;i++) pw[i]=pw[i-1]*2%mod;
	cin>>c>>t;
	while(t--) sol();
	return 0;
}
