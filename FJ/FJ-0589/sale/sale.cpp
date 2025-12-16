//dp 
#include<bits/stdc++.h> 
#define mod 998244353// %998244353
using namespace std;
int c,t;
int a[5005];
int x[5005];
int n,m,ans=0;
struct candy{
	double xjb;
	int id;
};
bool cmp(candy q,candy p)
{
	if(q.xjb!=p.xjb)return q.xjb>p.xjb;
	if(a[q.id]!=a[p.id])return a[q.id]>a[p.id];
	return q.id<p.id;
}
bool ck()
{
	int dp[5005][10000]={{0}};
	candy c[5005];
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=x[i];j--)
		{
			dp[i][j]=max(dp[i-1][j],dp[i-1][j-x[i]]+a[i]);
		}
	}
	int yjzg=dp[n][m];
//	cout<<yjzg<<" ";
	for(int i=1;i<=n;i++)
	{
		c[i].id=i;
		c[i].xjb=(double)(a[i]) / (double)(x[i]);
	}
	sort(c+1,c+n+1,cmp);
	int jia=0,now=m;
	for(int i=1;i<=n&&now>0;i++)
	{
		if(now-x[c[i].id]>=0)
		{
			now-=x[c[i].id];
			jia+=a[c[i].id];
		}
	}
//	cout<<jia<<" \n";
	return jia==yjzg;
}
void dfs(int w)
{
	if(w==n+1)
	{
		if(ck())ans=(ans+1)%mod;
		return ;
	}
	if(w>n)return ;
	x[w]=1;
	dfs(w+1);
	x[w]=2;
	dfs(w+1);
	x[w]=0;
}
void solve()
{
	//ÊäÈë 
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	ans=0;
	sort(a+1,a+n+1);
	dfs(1);
	cout<<ans<<"\n";
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
