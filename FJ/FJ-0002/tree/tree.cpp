#include <bits/stdc++.h>
#define cmax(x,y) x=max(x,y)
#define ll long long
using namespace std;
const int N=365;
const ll inf=0x3f3f3f3f3f3f3f3f;
int T;
int n,m;
vector<int> to[N];
ll dp[N][N][N];
ll g[N][N];
int siz[N];
void dfs(int x)
{
	dp[x][1][0]=0;
	siz[x]=1;
	for(int u:to[x])
	{
		dfs(u);
		for(int i=0;i<=siz[x]+siz[u];++i)
		{
			for(int j=0;j<=n;++j)
			{
				g[i][j]=-inf;
			}
		}
		for(int i=0;i<=siz[x];++i)
		{
			for(int j=0;j<=siz[u];++j)
			{
				ll mx=-inf,mu=-inf;
				for(int k=0;k<=n;++k)
				{
					mx=max(mx,dp[x][i][k]);
					mu=max(mu,dp[u][j][k]);
					g[i+j][k]=max(g[i+j][k],max(dp[x][i][k]+mu,dp[u][j][k]+mx));
				}
			}
		}
		siz[x]+=siz[u];
		for(int i=0;i<=siz[x];++i)
		{
			for(int j=0;j<=n;++j)
			{
				dp[x][i][j]=g[i][j];
			}
		}
	}
	for(int i=siz[x];i>=1;--i)
	{
		for(int j=0;j<=n;++j)
		{
			cmax(dp[x][i-1][j+1],dp[x][i][j]);
		}
	} 
	for(int i=0;i<=siz[x];++i)
	{
		for(int j=0;j<=n;++j)
		{
			dp[x][i][j]+=j;
		}
	}
}
void work()
{
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;++i)
	{
		to[i].clear();
	}
	for(int i=2,x;i<=n;++i)
	{
		scanf("%d",&x);
		to[x].push_back(i);
	}
	for(int i=1;i<=n;++i)
	{
		for(int j=0;j<=n;++j)
		{
			for(int k=0;k<=n;++k)
			{
				dp[i][j][k]=-inf;
			}
		}
	}
	dfs(1);
	ll ans=0;
	for(int i=0;i<=n;++i)
	{
		cmax(ans,dp[1][0][i]);
	}
	printf("%lld\n",ans);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--)
	{
		work();
	}
	return 0;
}


















 
