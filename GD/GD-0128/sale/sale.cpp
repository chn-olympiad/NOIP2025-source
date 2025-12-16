#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
struct candy
{
	int a,w,id;
}c[1010];
int n;
int cmp(candy x,candy y)
{
	if(x.a/x.w!=y.a/y.w) return x.a/x.w>y.a/y.w;
	if(x.a!=y.a) return x.a>y.a;
	return x.id<y.id;
}
int dp[110],m,tot=0;
void dfs(int step)
{
	if(step==n+1)
	{
		sort(c+1,c+n+1,cmp);
		memset(dp,0,sizeof dp);
		int ans1=0,now=m;
		for(int i=1;i<=n;i++) if(now>=c[i].w) now-=c[i].w,ans1+=c[i].a;
		for(int i=1;i<=n;i++) for(int w=100;w>=c[i].w;w--) dp[w]=max(dp[w],dp[w-c[i].w]+c[i].a);
		sort(c+1,c+n+1,[](candy x,candy y){return (x.a!=y.a?x.a>y.a:x.id<y.id);});
//		cout<<"ans1,fm="<<ans1<<' '<<f[m]<<'\n';
		if(ans1==dp[m])
		{
//			cout<<"GOOD: ";
			tot++;
//			for(int i=1;i<=n;i++) cout<<c[i].w<<' ';
//			cout<<'\n';
		}
		return;
	}
	c[step].w=1;
	dfs(step+1);
//	cout<<"!!"<<step<<"\n";
//	for(int i=1;i<=n;i++) cout<<c[i].a<<' '<<c[i].w<<'\n';
//	cout<<'\n';
	c[step].w=2;
	dfs(step+1);
}
void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>c[i].a,c[i].a<<=1,c[i].w=0,c[i].id=i;
	sort(c+1,c+n+1,[](candy x,candy y){return (x.a!=y.a?x.a>y.a:x.id<y.id);});
	tot=0;
	dfs(1);
	cout<<tot<<'\n';
}
int fib[2010],f[1010][2010],p2[5010];
void initb()
{
	fib[1]=fib[2]=1;
	for(int i=3;i<=2000;i++) fib[i]=fib[i-1]+fib[i-2],fib[i]%=mod;
	p2[0]=1;
	for(int i=1;i<=5000;i++) p2[i]=p2[i-1]*2%mod;
	f[1][1]=2;
	f[2][1]=f[2][3]=4;f[2][2]=3;
	for(int i=3;i<=1000;i++)
	for(int j=1;j<2*i;j++)
	{
//		if(i%100==0)
//		cout<<"i,j="<<i<<' '<<j<<'\n';
		if(j==1||j==2*i-1)
		{
			f[i][j]=p2[i];
			continue;
		}
		if(j<i) f[i][j]=f[i-1][j-1]+f[i-1][j]-fib[j-1]+mod;
		else if(j==i) f[i][i]=2*f[i-1][i-1]-fib[i-3]+mod;
		else f[i][j]=f[i-1][j-2]+f[i-1][j-1];
		f[i][j]%=mod;
//		if(i==20) cout<<f[i][j]<<' ';
//		cout<<'\n';
//		assert(f[i][j]>=0);
	}
}
void solveb()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>c[i].a;
	cout<<f[n][m]<<'\n';
}
void solvea()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>c[i].a;
	cout<<p2[n]<<'\n';
}
int gt[1010],gt2[1010];
void solvem2()
{
	cin>>n>>m;
	int mx=0;
	for(int i=1;i<=n;i++) cin>>c[i].a,mx=max(mx,c[i].a);
	for(int i=1;i<=n;i++) gt[i]=gt2[i]=0;
	for(int i=1;i<=n;i++)
	for(int j=1;j<=n;j++) if(c[j].a>c[i].a) gt[i]++;
	for(int i=1;i<=n;i++)
	for(int j=1;j<=n;j++) if(c[j].a>=c[i].a*2) gt2[i]++;
	int cnt=0;
	for(int i=1;i<=n;i++)
	for(int j=1;j<=n;j++)
	{
		if(c[i].a>c[j].a) continue;
		int tots=0;
		for(int k=1;k<=n;k++) if(c[k].a>=c[i].a+c[j].a) tots++;
		cnt+=p2[n-gt[i]-1+tots]*(gt2[j]-tots)%mod;
		cnt%=mod;
	}
	cout<<(p2[n]-cnt+mod)%mod<<'\n';
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	initb();
//	cout<<"!";
//	cout<<"!:"<<f[20][24]<<'\n';
	while(t--)
	{
		if(c<=6) solve();
		else if(c==18) solvea();
		else if((c>=7&&c<=9)||(c>=14&&c<=15)) solvem2();
		else solveb();
	}
}
