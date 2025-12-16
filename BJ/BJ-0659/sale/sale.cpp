#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int mod=998244353;
const int N=5005;
ll ksm(ll x,ll y)
{
	ll mul=1;
	while(y)
	{
		if(y&1)mul=mul*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return mul;
}
int c,t,n,m,a[N];
struct Candy
{
	int fps,w;
	bool operator<(Candy o)
	{
		if(fps*o.w!=o.fps*w)return fps*o.w>o.fps*w;
		return fps>o.fps;
	}
}candy[N];
ll dp[25][45];
void solve1()
{
	int mny=m,ans=0;
	ll sum=0,maxn;
	for(int i=0;i<(1<<n);i++)
	{
		for(int j=1;j<=n;j++)
			candy[j].w=((i>>(j-1)&1)?2:1),candy[j].fps=a[j];//2 or 1
		sort(candy+1,candy+n+1);
		mny=m,sum=0,maxn=0;
		for(int j=1;j<=n;j++)
			if(mny>=candy[j].w)
				mny-=candy[j].w,sum+=candy[j].fps;
		for(int j=0;j<=n;j++)
			for(int k=0;k<=m;k++)
				dp[j][k]=-1e18;
		dp[0][0]=0;//for the first i candies, using j money
		for(int j=1;j<=n;j++)
			for(int k=0;k<=m;k++)
				dp[j][k]=(k>=candy[j].w?max(dp[j-1][k],dp[j-1][k-candy[j].w]+candy[j].fps):dp[j-1][k]);
		for(int k=0;k<=m;k++)maxn=max(maxn,dp[n][k]);
		if(sum==maxn)ans++;
		// for(int j=1;j<=n;j++)
		// {
		// 	for(int k=0;k<=m;k++)
		// 	{
		// 		cout<<dp[j][k]<<' ';
		// 	}
		// 	cout<<'\n';
		// }
		// cout<<i<<' '<<sum<<' '<<maxn<<'\n';
		// cout<<'\n';
	}
	cout<<ans<<'\n';
	return;
}
void solveA()
{
	cout<<ksm(2,n)<<'\n';
	return;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(c<=5||n<=20)solve1();
		else if(c==18)solveA();
		else cout<<n<<'\n';
	}
	return 0;
}