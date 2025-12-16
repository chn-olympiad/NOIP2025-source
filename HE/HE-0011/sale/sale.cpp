#include<bits/stdc++.h>
#define int long long
using namespace std;

int read()
{
	int x=0,c=getchar(),f=0;
	for(;c<'0'||c>'9';f=c=='-',c=getchar());
	for(;c>='0'&&c<='9';c=getchar())
	x=(x<<1)+(x<<3)+(c^48);
	return f?-x:x;
}

void write(int x)
{
	if(x<0) { putchar('-'),x=-x; }
	if(x>9) write(x/10);
	putchar(x%10+'0');
}

int n,m;
const int N=5e4+5;
int a[N];
bool cmp(int x,int y) { return x>y; }
int frac[N],g[N];
const int mod=998244353;

int ksm(int x,int p)
{
	int ans=1;
	while(p)
	{
		if(p&1) (ans*=x)%=mod;
		(x*=x)%=mod;
		p>>=1;
	}
	return ans;
}
void init()
{
	frac[0]=g[0]=1;
	for(int i=1;i<N;i++)
	{
		frac[i]=frac[i-1]*i%mod;
		g[i]=ksm(frac[i],mod-2);
	}
}
int C(int n,int m)
{
	if(n<0||m<0||(n-m<0)) return 0;
	return frac[n]*g[m]%mod*g[n-m]%mod;
}

// void solve1()
// {
// 	int nw=a[m];
// 	int cnt1=0,cnt2=0;
// 	for(int i=1;i<=n;i++)
// 	{
// 		if(a[i]==nw)
// 		{
// 			cnt1++;
// 			if(i<=m) cnt2++;
// 		}
// 	}

// 	return C(cnt1,cnt2)*ksm(2,n-m)%mod;
// }

int dp[5005][5005];
int poww[5005];
int w[5005];
struct Node{
	int w,xj,id;
}b[1006];
bool cmp2(Node x,Node y) { return x.xj>y.xj?1:((x.xj==y.xj&&x.w>y.w)||(x.xj==y.xj&&x.w==y.w&&x.id<y.id)); }

int tan()
{
	for(int i=1;i<=n;i++) b[i]={w[i],a[i]/w[i],i};
	sort(b+1,b+1+n,cmp2);
	int ans=0,mm=m;
	for(int i=1;i<=n;i++)
	if(mm>=b[i].w) mm-=b[i].w,ans+=b[i].xj*b[i].w;
	return ans;
}

int dodp()
{
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<w[i];j++) dp[i][j]=dp[i-1][j];
		for(int j=w[i];j<=m;j++)
		dp[i][j]=max(dp[i-1][j],dp[i-1][j-w[i]]+a[i]);
	}
	int ans=0;
	for(int j=0;j<=m;j++)
	ans=max(ans,dp[n][j]);
	return ans;
}

int ans=0;

void check()
{
	int ans1=tan(),ans2=dodp();
	// if(tan()==dodp());
	// else
	if(ans1!=ans2)
	{
		ans++;
	// cout<<"tan="<<ans1<<" dodp="<<ans2<<"\n";
	// 	for(int i=1;i<=n;i++) cout<<a[i]<<" "<<w[i]<<" \n";
	// 	cout<<"\n\n";
	}
}	

void dfs(int p)
{
	if(p>n) { check(); return; } 
	w[p]=1;
	dfs(p+1);
	w[p]=2;
	dfs(p+1);
}

void solve()
{
	ans=0;
	n=read();
	m=read();
	for(int i=1;i<=n;i++) a[i]=read()<<1;
	sort(a+1,a+1+n,cmp);

	dfs(1);

	ans=ksm(2,n)-ans;
	cout<<ans<<"\n";

}

signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);

	init();
	int idid=read(),T=read();
	while(T--) solve();

	return 0;
}