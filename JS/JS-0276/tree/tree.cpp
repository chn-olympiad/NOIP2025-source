#include<bits/stdc++.h>
#define INF 0x3f3f3f3f3f3f3f3fLL
#define ll long long
using namespace std;
const int N = 200 + 5,M = 800 + 5;
void chkmax(int& A,int B)
{
	if(A < B) A = B;
}
int dp[N][N][N],sz[N],g[N][N];
int n,m;
vector<int> e[N];
void dfs(int u)
{
	sz[u] = 1;
	dp[u][0][1] = 0,dp[u][1][0] = 0;
	for(auto v : e[u])
	{
		dfs(v);
		memset(g,-0x3f,sizeof g);
		for(int i = 0;i <= sz[u];i++)
			for(int j = 0;j <= sz[u];j++)
				for(int x = 0;x <= sz[v];x++)
					for(int y = 0;y <= sz[v];y++)
						chkmax(g[max(i,x)][j + y],dp[u][i][j] + dp[v][x][y]);
		memcpy(dp[u],g,sizeof dp[u]);
		sz[u] += sz[v];
		for(int i = 1;i <= sz[u];i++)
			for(int j = 0;j <= sz[u];j++)
				chkmax(dp[u][i][j],dp[u][i - 1][j + 1]);
	}
	for(int i = 0;i <= sz[u];i++)
		for(int j = 0;j <= sz[u];j++)
			dp[u][i][j] += i;
}
void solve()
{
	memset(dp,-0x3f,sizeof dp);
	scanf("%d%d",&n,&m);
	if(m == 2)
	{
		printf("%d\n",n + 1);
		return;
	}
	for(int i = 1;i <= n;i++)
		e[i].clear(),e[i].shrink_to_fit();
	for(int i = 2;i <= n;i++)
	{
		int p;
		scanf("%d",&p),e[p].push_back(i);
	}
	dfs(1);
	int ans = 0;
	for(int i = 0;i <= n;i++)
		chkmax(ans,dp[1][i][0]);
	printf("%d\n",ans);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T--) solve();
	return 0;
}