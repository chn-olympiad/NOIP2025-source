#include <bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=1e6+10;
const int mod=998244353;
int c,n,m,t; 
struct node{
	int pri;
	double xjb;
	int yj;
	int id;
}s[maxn];
int dp[600][1200];
int ans=0;
int bd=0;
bool cmp(node x,node y)
{
	return x.id<y.id;
}
bool cmp1(node x,node y)
{
	if(x.yj==y.yj&&x.xjb==y.xjb) return x.id<y.id;
	if(x.xjb==y.xjb) return x.yj>y.yj;
	return x.xjb>y.xjb;
}
int bi=0;
void dfs(int step)
{
	if(step==n)
	{	
		int sum1=0;
		int sum2=0;
		int tmpm=m;
		sort(s+1,s+1+n,cmp);
		memset(dp,0,sizeof(dp));
		
		for(int i=1;i<=n;i++)
		{
			for(int k=0;k<=m;k++) dp[i][k]=dp[i-1][k];
			for(int j=tmpm;j>=s[i].pri;j--)
			{
				dp[i][j]=max(dp[i][j],dp[i-1][j-s[i].pri]+s[i].yj);
				sum1=max(sum1,dp[i][j]);
			}
		}
		sort(s+1,s+1+n,cmp1);
		tmpm=m;
		for(int i=1;i<=n;i++)
		{
			if(tmpm>=s[i].pri)
			{
				tmpm-=s[i].pri;
				sum2+=s[i].yj;
			}
		}
	
		if(sum1==sum2)
		{
			ans++;

			ans%=mod;
		}
		sort(s+1,s+1+n,cmp);
		return;
	}
	s[step+1].pri=1;
	s[step+1].xjb=s[step+1].yj;
	dfs(step+1); 
	s[step+1].pri=2;
	s[step+1].xjb=s[step+1].yj/2.0;
	dfs(step+1);
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		ans=0;
		memset(s,0,sizeof(s));
		for(int i=1;i<=n;i++)
		{
			cin>>s[i].yj;
			s[i].id=i;
		}
		dfs(0);
		cout<<ans<<"\n";
	}
	
	
	
	
	return 0;
} 
