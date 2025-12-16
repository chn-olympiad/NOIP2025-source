#include<bits/stdc++.h>
using namespace std;

const int N=8005;
#define LL long long

int t;
int n,m;
int f[N];
vector<int> e[N];
LL ans4,ans5;
int dp4[N];
// LL dp[N][N],mx[N][N],rmx[N][N];
int son[N],hs[N];
void dfs1(int u)
{
	son[u]=1;
	hs[u]=0;
	for (int v:e[u])
	{
		dfs1(v);
		son[u]+=son[v];
		if (son[v]>son[hs[u]])
			hs[u]=v;
	}
}
int dfs2(int u)
{
	// printf("dfs2(%d)\n",u);
	// printf("son[%d]=%d\n",u,son[u]);
	if (hs[u])
	{
		return son[u]+dfs2(hs[u]);
	}
	return son[u];
}
void dfs4(int u)
{
	dp4[u]=0;
	if (hs[u])
	{
		dp4[u]=son[hs[u]];
		ans4+=dfs2(hs[u]);
	}
	for (int v:e[u])
	{
		if (v!=hs[u]) 
		{
			dfs4(v);
			dp4[u]=max(dp4[u],dp4[v]);
		}
	}
	dp4[u]++;
	ans4+=dp4[u];
	// printf("dp4[u=%d]=%d\n",u,dp4[u]);
}
// void dfs5(int u)
// {
// 	dp[u][1]=0;
// 	for (int j=2;j<=n;j++)
// 		dp[u][j]=-1000000000;
// 	for (int j=son[u];j>=1;j--)
// 		rmx[u][j]=max(rmx[u][j+1],dp[u][j]);
// 	for (int j=1;j<=son[u];j++)
// 		mx[u][j]=max(mx[u][j-1],dp[u][j]);
// 	for (int v:e[u])
// 	{
// 		dfs5(v);
// 		if (dp[u][2]<0)
// 		{
// 			for (int j=1;j<=son[u];j++)
// 			{
// 				dp[u][j]=max(dp[v][j-1],dp[v][j]);
// 			}
// 		}
// 		else
// 		{
// 			for (int j=1;j<=son[u];j++)
// 			{
// 				dp[u][j]=max(max(dp[u][j]+mx[v][son[v]],rmx[u][max(1,j-son[v])]),dp[v][j]+mx[u][j]);
// 			}
// 		}
// 		for (int j=son[u];j>=1;j--)
// 			rmx[u][j]=max(rmx[u][j+1],dp[u][j]);
// 	for (int j=1;j<=son[u];j++)
// 		mx[u][j]=max(mx[u][j-1],dp[u][j]);
// 	// for (int j=1;j<=son[u];j++)
// 	// {
// 	// 	printf("dp[%d][%d]=%lld\n",u,j,dp[u][j]);
// 	// }
// 	}
// 	for (int j=1;j<=son[u];j++)
// 		dp[u][j]+=j;
// 	// for (int j=1;j<=4;j++)
// 	// {
// 	// 	printf("dp[%d][%d]=%lld\n",u,j,dp[u][j]);
// 	// }
// 	for (int j=1;j<=son[u];j++)
// 		mx[u][j]=max(mx[u][j-1],dp[u][j]);
// }

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while (t--)
	{
		scanf("%d%d",&n,&m);
		for (int i=1;i<=n;i++)
			e[i].clear();
		for (int i=2;i<=n;i++)
		{
			scanf("%d",&f[i]);
			e[f[i]].push_back(i);
		}
		dfs1(1);
		ans4=0;
		dfs4(1);
		printf("%lld\n",ans4);
		// continue;
		// memset(mx,0,sizeof(mx));
		// memset(rmx,0,sizeof(rmx));
		// memset(dp,0,sizeof(dp));
		// dfs5(1);
		// printf("%lld\n",max(ans4,mx[1][n]));
	}


	return 0;
}