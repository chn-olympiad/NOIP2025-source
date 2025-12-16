#include<bits/stdc++.h>
#define int long long
#define N 5005
using namespace std;
const int p=998244353;
int n,m,m0,pw[N],a[N],dp[N],ans;
pair<int,int> a0[N]; //第一维：价值v 第二维：花费w
bool cmp(pair<int,int> x,pair<int,int> y)
{
	if(x.first*1.0/x.second!=y.first*1.0/y.second)
	    return x.first*1.0/x.second>y.first*1.0/y.second;
	return x.first>y.first;
}
void solve20()
{
	for(int j=0;j<pw[n];j++)
	{
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++)
		{
			a0[i].first=a[i];
			a0[i].second=((j>>(i-1))&1)+1;
		}
		sort(a0+1,a0+n+1,cmp);
		m0=m;
		int res1=0,res2=0;
		// 背包计算 
		for(int i=1;i<=n;i++)
		    for(int jj=m;jj>=a0[i].second;jj--)
		    	dp[jj]=max(dp[jj],dp[jj-a0[i].second]+a0[i].first);
		for(int i=0;i<=m;i++)
		    res1=max(res1,dp[i]);
		// 性价比计算 
		for(int i=1;i<=n;i++)
		{
			if(m0>=a0[i].second)
			{
				res2+=a0[i].first;
				m0-=a0[i].second;
			}
		}
		ans+=(res1==res2);
	}
	cout<<ans<<"\n";
}
void solvem()
{
	ans=pw[n];
	for(int j=1;j<=n;j++) // 第j个取1 
	{
		for(int i=1;i<=n;i++)
		{
			a0[i].first=a[i];
			if(i==j) a0[i].second=1;
			else a0[i].second=2;
		}
		sort(a0+1,a0+n+1,cmp);
		m0=m;
		int res1=0,res2=0;
		// res1计算 
		for(int i=1;i<=n;i++)
		    if(a0[i].second==2)
		        res1+=a0[i].first;
		//res2计算
		for(int i=1;i<=n;i++)
		{
			if(m0>=a0[i].second)
			{
				res2+=a0[i].first;
				m0-=a0[i].second;
			}
		}
		ans-=(res1>res2); 
	}
	cout<<ans<<"\n";
}
void solveB()
{
	ans=pw[n];
	cout<<ans<<"\n";
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	pw[0]=1;
	for(int i=1;i<N;i++)
	    pw[i]=(pw[i-1]*2)%p;
	while(T--)
	{
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++)
		    cin>>a[i];
		if(n<=10) solve20();
		else if(m==2*n-2) solvem();
		else solveB();
	}
	return 0;
}
// 预计得分：32~52pts
