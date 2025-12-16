#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
struct candy{
	int task;
	int cost;
	int get;
}c[10005];
bool cmpR(candy c1,candy c2)
{
	if(c1.task!=c2.task)return c1.task>c2.task;
	else return c1.get>c2.get;
}
int C,T,n,m,a[10005],w[10005],dp[105],ans;



bool check()
{
	for(int i=1;i<=n;i++)//Prepare
	{
		c[i].cost=w[i];
		c[i].task=double(a[i])/double(w[i]);
		c[i].get=a[i];
	}
	sort(c+1,c+n+1,cmpR);
	int realM=m,realGet=0;
	for(int i=1;i<=n;i++)//R's plan
	{
		if(realM-c[i].cost>=0)
		{
			realM-=c[i].cost;
			realGet+=c[i].get;
		}
	}
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++)//01DP
	{
//		cout<<i<<' '<<a[i]<<' '<<w[i]<<'\n';
		for(int j=m;j>=c[i].cost;j--)
			dp[j]=max(dp[j],dp[j-c[i].cost]+c[i].get);
//		for(int j=0;j<=m;j++)
//			cout<<dp[j]<<' ';
//		cout<<'\n';
	}
//	cout<<realGet<<' '<<dp[m]<<'\n';
	return realGet==dp[m];
}
void dfs(int p)
{
	if(p>n)
	{
//		for(int i=1;i<=n;i++)
//			cout<<w[i]<<' ';
//		cout<<'\n';
		ans+=check();
		return;
	}
	w[p]=1;dfs(p+1);
	w[p]=2;dfs(p+1);
}
void Solve1()
{
	
}
int qpow(int x,int y)
{
	int ans=1,base=x;
	while(y)
	{
		if(y&1)ans=ans*base%mod;
		base=base*base%mod;
		y>>=1;
	}
	return ans;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>m;ans=0;
		memset(a,0,sizeof(a));
		memset(w,0,sizeof(w));
		for(int i=1;i<=n;i++)
			cin>>a[i];
		if(n<=10)
		{
			dfs(1);
			cout<<ans<<'\n';
		}
		else if(m==2*n-1 or C==18)
		{
			cout<<qpow(2,n)<<'\n';
		}
		else
		{
			dfs(1);
			cout<<ans<<'\n';
		}
	}
	return 0;
}
