#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int O;
int n,m;
int a[200001];
map<int,int>cnt;
int qp(int x,int y)
{
	int ans=1;
	while(y)
	{
		if(y&1) ans=ans*x%mod;
		x=x*x%mod;
		y/=2;
	}
	return ans;
}
int ans=0;
int b[200001];
int dp[11][21];
struct nt
{
	int x,y;
}A[200001];
bool cmp(nt x,nt y)
{
	if(x.x*y.y!=y.x*x.y) return x.x*y.y>y.x*x.y;
	return x.x>y.x;
}
void ck()
{
	for(int i=0;i<=n;i++)
	{
		for(int j=0;j<=m;j++) dp[i][j]=-2e18;
	}
	dp[0][0]=0;
	int a1=0,a2=0;
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=0;j--) dp[i][j]=dp[i-1][j];
		for(int j=m;j>=b[i];j--)
		{
			dp[i][j]=max(dp[i][j],dp[i-1][j-b[i]]+a[i]);
		}
		for(int j=m;j>=0;j--) if(i==n) a1=max(a1,dp[i][j]);
	}
	for(int i=1;i<=n;i++) A[i]={a[i],b[i]};
	sort(A+1,A+1+n,cmp);
	int mm=m;
	for(int i=1;i<=n;i++)
	{
		if(mm>=A[i].y) mm-=A[i].y,a2+=A[i].x;
	}
	ans+=a1==a2;
	return;
}
void dfs(int x)
{
	if(x>n)
	{
		ck();
		return;
	}
	b[x]=1;
	dfs(x+1);
	b[x]=2;
	dfs(x+1);
	return;
}
void solve()
{
	cin>>n>>m;
	cnt.clear();
	for(int i=1;i<=n;i++) cin>>a[i],cnt[a[i]]++;
	if(n==1) return cout<<"1\n",void();
	if(O==18) return cout<<qp(2,n)<<"\n",void();
	if(O>=1&&O<=5)
	{
		ans=0;
		dfs(1);
		cout<<ans%mod<<"\n";
		return;
	}
	if((O>=7&&O<=9)||(O>=14&&O<=15))
	{
		int ma=0;
		for(int i=1;i<=n;i++) ma=max(ma,a[i]);
		int ans=qp(2,n);
		sort(a+1,a+1+n,greater<int>());
		int cnt=0;
		for(int i=2;i<=n;i++)
		{
			if(a[i]*2<=a[1]) continue;
			int tmp=a[i];
			ans--;
			for(int j=i+1;j<=n;j++)
			{
				if(a[i]+a[j]<a[1]) ans=(ans-qp(2,n-j)+mod)%mod;
			}
		}
		cout<<ans<<"\n";
		return;
	}
	return;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int t;
	cin>>O>>t;
	while(t--)
	{
		solve();
	}
	return 0;
}
//怎么是计数，完了。 
