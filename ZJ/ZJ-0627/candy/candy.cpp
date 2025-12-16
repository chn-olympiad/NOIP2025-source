#include<bits/stdc++.h>
#define ll long long
#define MAXN 10005
using namespace std;

int n,m;
int x,y;
int dp[MAXN][MAXN]={};
int ans=0;

void dfs(int h,int mon,int num)
{
	if(mon==0)
	{
		ans=max(ans,num);
		return;
	}
	if(h==n)
	{
		ans=max(ans,num+dp[h][mon]);
		return;
	}
	for(int i=0;i<=mon;i++)
	{
		dfs(h+1,mon-i,num+dp[h][i]);
	}
}

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	memset(dp,0,sizeof dp);
	for(int i=1;i<=n;i++)
	{
		cin>>x>>y;
		int sum=0;
		int cnt=0;
		for(int j=1;j<=m;j++)
		{
			if(j>=sum && j<sum+x)
			{
				dp[i][j]=cnt;
			}else{
				cnt++;
				sum+=x;
				swap(x,y);
				dp[i][j]=cnt;
			}
		}
	}
//	for(int i=1;i<=n;i++)
//	{
//		for(int j=1;j<=m;j++)
//			cout<<dp[i][j]<<' ';
//		cout<<'\n';
//	}
	dfs(1,m,0);
	cout<<ans<<'\n';
	return 0;
}

