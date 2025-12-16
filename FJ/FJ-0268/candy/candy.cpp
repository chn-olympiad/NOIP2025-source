#include<bits/stdc++.h>
using namespace std;
int n;
long long m;
int p[100005][3];
int ans=0;
int r[100005];
int ch;
long long dp[1000005];
void dfs(int x,int y)
{
	ans=max(ans,y);
	for(int i=1;i<=n;i++)
	{
		if(x+p[i][r[i]]<=m)
		{
			int k=r[i];
			if(k==1)r[i]=2;
			if(k==2)r[i]=1;
			dfs(x+p[i][k],y+1);
			r[i]=k;
		}
	}
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	bool flag=true;
	int chi=1000000001;
	for(int i=1;i<=n;i++)
	{
		scanf("%d%d",&p[i][1],&p[i][2]);
		chi=min(chi,p[i][1]+p[i][2]);
		if(p[i][1]!=p[i][2])flag=false;
	}
	if(flag)
	{
		int minn=1000000001;
		for(int i=1;i<=n;i++)
		{
			minn=min(minn,p[i][1]);
		}
		printf("%lld\n",m/minn);
		return 0;
	}
	if(n<=10)
	{
		for(int i=1;i<=n;i++)
		{
			r[i]=1;
		}
		dfs(0,0);
		printf("%d\n",ans);
		return 0;
	}
	for(int i=1;i<=n;i++)
	{
		r[i]=1;
	}
	for(int i=1;;i++)
	{
		int minn=1000000001;
		int xb;
		for(int j=1;j<=n;j++)
		{
			if(minn>p[j][r[j]])
			{
				minn=p[j][r[j]];
				xb=j;
			}
		}
		if(r[xb]==1)r[xb]=2;
		else r[xb]=1;
		if(i==1)dp[i]=minn;
		else dp[i]=min(dp[i-1]+minn,dp[i-2]+chi);
		if(dp[i]>m)
		{
			printf("%d\n",i-1);
			return 0;
		}
	}
	return 0;
}
