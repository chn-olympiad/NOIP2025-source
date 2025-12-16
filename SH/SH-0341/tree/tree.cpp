#include<bits/stdc++.h>
using namespace std;

int t;
int n,m;


vector<int>G[8005][6];
int fa[8005],dp[8005][2],cnt[8005];

void dfs(int u,int dep)
{
	if(dep==m-1||cnt[u]==0)
	{
		dp[u][0]=cnt[u];
		dp[u][1]=cnt[u]+2;
		if(cnt[u]==0)dp[u][1]--;
		return;
	}
	for(auto v:G[u][t])
	{
		dfs(v,dep+1);
		dp[u][0]=max(dp[u][0],dp[v][0]+1);
		dp[u][1]+=dp[v][1];
	}
	dp[u][1]=dp[u][1]+1+dp[u][0];
	return;
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--)
	{
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
		{
			cnt[i]=0;
			dp[i][0]=0;
			dp[i][1]=0;
		}
		for(int i=2;i<=n;i++)
		{
			int v;
			scanf("%d",&v);
			G[v][t].push_back(i);
			fa[i]=v;
			cnt[v]++;
		}
		if(m==1)
		{
			n++;
			printf("%d\n",n);
		}
		else
		{
			dfs(1,0);
			printf("%d\n",dp[1][1]);
		}
	}
	return 0;
}
