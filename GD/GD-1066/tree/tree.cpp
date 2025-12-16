#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=365;
const int INF=1e18;
int T;
int n,m;
vector<int> G[N];
int f[N][N][N];
int g[N][N];
int dp[N],tmp[N];
int siz[N];
int dp2[N][N];
void dfs(int u)
{
	siz[u]=1;
	for(int i=0;i<G[u].size();i++)
	{
		dfs(G[u][i]);
		siz[u]+=siz[G[u][i]];
	}
	for(int j=0;j<=n;j++)
		for(int k=0;k<=n;k++)
			f[u][j][k]=-INF;
	for(int j=0;j<=n;j++)
		for(int k=0;k<=n;k++)
			dp2[j][k]=-INF;
	for(int i=0;i<G[u].size();i++)
	{
		for(int x=0;x<=siz[G[u][i]];x++)
		{
			for(int j=0;j<=n;j++)dp[j]=-INF;
			dp[1]=0;
			dp[0]=0;
			int nowsiz=1;
			for(int j=0;j<G[u].size();j++)
			{
				if(i==j)
				{
					for(int j=0;j<=n;j++)tmp[j]=dp[j],dp[j]=-INF;
					for(int k=0;k<=nowsiz;k++)
						for(int k2=0;k2<=siz[G[u][j]];k2++)
							dp[k+k2]=max(dp[k+k2],tmp[k]+f[G[u][j]][x][k2]);
					nowsiz+=siz[G[u][j]];
				}
				else
				{
					for(int j=0;j<=n;j++)tmp[j]=dp[j],dp[j]=-INF;
					for(int k=0;k<=nowsiz;k++)
						for(int k2=0;k2<=siz[G[u][j]];k2++)
							dp[k+k2]=max(dp[k+k2],tmp[k]+g[G[u][j]][k2]);
					nowsiz+=siz[G[u][j]];
				}
			}
		//	for(int k=0;k<=n;k++)
		//		if(dp[k]>=0)cout<<"Zsw"<<u<<' '<<G[u][i]<<' '<<x<<' '<<k<<' '<<dp[k]<<'\n';
			for(int j=x;j<=n;j++)dp2[x][j]=max(dp2[x][j],dp[j-x]);
		/*	for(int j=x;j<=siz[u];j++)
			{
				for(int k=0;k<=siz[u];k++)
				{
				//	if(j==4&&dp[k+j-x]>=0)cout<<j<<' '<<k<<'\n';
					if(k+j-x>=0&&k+j-x<=n)f[u][j][k]=max(f[u][j][k],dp[k+j-x]+j);
				}
			}*/
		}
	}	
	for(int j=1;j<=n;j++)
		for(int k=0;k<=siz[u];k++)
			dp2[j][k]=max(dp2[j-1][k],dp2[j][k]);
	for(int j=0;j<=siz[u];j++)
	{
		for(int k=0;k<=siz[u];k++)
		{
			if(k+j>=0&&k+j<=n)f[u][j][k]=max(f[u][j][k],dp2[j][k+j]+j);
		}
	}
	f[u][0][1]=max(f[u][0][1],0ll);
	f[u][1][0]=max(f[u][1][0],1ll);
	for(int k=0;k<=n;k++)g[u][k]=-INF;
	for(int j=0;j<=n;j++)
		for(int k=0;k<=n;k++)
			g[u][k]=max(g[u][k],f[u][j][k]);
//	for(int j=0;j<=n;j++)
//		for(int k=0;k<=n;k++)
//			if(f[u][j][k]>=0)
//				cout<<u<<' '<<j<<' '<<k<<' '<<f[u][j][k]<<'\n';
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--)
	{
		for(int i=1;i<=n;i++)G[i].clear();
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			int fa;
			cin>>fa;
			G[fa].push_back(i); 
		}
		dfs(1);
		int ans=-INF;
		for(int j=0;j<=n;j++)
			for(int k=0;k<=n;k++)
				ans=max(ans,f[1][j][k]);
		cout<<ans<<'\n';
	}
	return 0;
}
/*
1
5 2
1 1 2 2
*/
