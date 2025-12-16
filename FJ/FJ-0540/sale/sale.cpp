#include <bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define mpi make_pair
#define fi first
#define se second
using namespace std;
const int maxn=5e3+10;
const int mod=998244353;
const int INF=1e18;
int id,T,n,m,a[maxn],f[maxn],fc[maxn],inv[maxn],r[maxn],l[maxn];
pii p[maxn];
inline int qpow(int k,int b)
{
	int res=1;
	while (b)
	{
		if (b&1) res=res*k%mod;
		k=k*k%mod;
		b>>=1;
	}
	return res;
}
void init()
{
	fc[0]=1;
	for (int i=1;i<=5e3;i++) fc[i]=fc[i-1]*i%mod;
	inv[5000]=qpow(fc[5000],mod-2);
	for (int i=4999;i>=0;i--) inv[i]=inv[i+1]*(i+1)%mod;
}
inline int C(int n,int m){return fc[n]*inv[m]%mod*inv[n-m]%mod;}
void solve()
{
	cin >> n >> m;
	for (int i=1;i<=n;i++) cin >> a[i];
	sort(a+1,a+n+1);
	if (id<=5)
	{
		int ans=0;
		for (int s=0;s<(1<<n);s++)
		{
			int sum=0,k=0;
			for (int i=1;i<=n;i++) p[i]=mpi(a[i]*2/(((s>>i-1)&1)+1),(((s>>i-1)&1)+1)),f[i]=0;
			sort(p+1,p+n+1);
			sum=m;
			for (int i=n;i>=1;i--) if (sum-p[i].se>=0) sum-=p[i].se,k+=p[i].fi*p[i].se/2,f[i]=1;
			int mn=INF,mn2=INF,mx=0;
			for (int i=1;i<=n;i++) if (p[i].se==1&&f[i])
			{
				if (p[i].fi*p[i].se/2<mn) mn2=mn,mn=p[i].fi*p[i].se/2;
				else if (p[i].fi*p[i].se/2<mn2) mn2=p[i].fi*p[i].se/2;
			}
			for (int i=1;i<=n;i++) if (p[i].se==2&&!f[i]) mx=max(mx,p[i].fi*p[i].se/2);
			ans+=!(mx>mn+mn2||sum&&mx>mn);
		}
		cout << ans << "\n";
	}
	else if (id==7||id==8||id==9||id==14||id==15)
	{
		int ans=qpow(2,n);
		for (int i=1;i<=n;i++) if (a[i]!=a[n]&&a[i]*2>a[n]) ans=(ans-qpow(2,(lower_bound(a+1,a+n+1,a[n]-a[i])-a-1))+mod)%mod;
		cout << ans << "\n";
	}
	else if (id==18||id==16) cout << qpow(2,n) << "\n";
	else if (id==17) cout << qpow(2,n)-(a[1]>a[2]/2&&a[1]!=a[2]) << "\n";
	else if (id==10||id==11||id==12||id==19||id==20)
	{
		int ans=0;
		reverse(a+1,a+n+1);
	for (int i=n;i>=1;i--) r[i]=(a[i]==a[i+1]?r[i+1]:i);
	for (int i=1;i<=n;i++) l[i]=(a[i]==a[i-1]?l[i-1]:i);
		for (int i=0;i<=n;i++)
		{
			int d=min(n,i+(m-i)/2),lst=ans;
			if ((m-i)%2==0)
			{
				ans=(ans+C(n,i))%mod;
			}
			else
			{
				if (i<=m) for (int j=min(i,d-l[d]+1);j>=0;j--) ans=(ans+C(r[d]-l[d]+1,j)*C(l[d]-1,i-j)%mod)%mod;
				else for (int j=m;j<=r[m]&&j+i-m<=n;j++) ans=(ans+C(j,m)*C(n-j,i-m)%mod)%mod;
			}
		}
		cout << ans << "\n";
	}
}
signed main()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	cin >> id >> T;
	while (T--) solve();
	return 0;
}
/*
0 1
20 24
506559317 524067743 538055516 538055516 571038934 571038934 584274554 611967754 627933298 632686392 652304221 721779902 722742487 764960564 819799375 821243861 906656768 940406575 950149702 950212105
*/
