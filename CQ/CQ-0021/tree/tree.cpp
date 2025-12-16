#include<bits/stdc++.h>
using namespace std;
const int N=4005,M=55,P=365;
int T,n,m,dp[P][P][P],sz[N],tmp[P][P];
vector<int>e[N];
void dfs(int x,int prt)
{
	dp[x][0][1]=0,sz[x]=1;
	for(auto y:e[x])
	{
		dfs(y,x);
		for(int i=0;i<=sz[x]+sz[y];i++)
		{
			for(int j=0;j<=sz[x]+sz[y];j++)tmp[i][j]=-1e9;
		}
		for(int i=0;i<=sz[x];i++)
		{
			for(int j=0;j<=sz[x];j++)
			{
				for(int k=0;k<=sz[y];k++)
				{
					for(int k1=0;k1<=sz[y];k1++)
					{
						tmp[max(i,k)][j+k1]=max(tmp[max(i,k)][j+k1],dp[x][i][j]+dp[y][k][k1]);
					}
				}
			}
		}
		sz[x]+=sz[y];
		for(int i=0;i<=sz[x];i++)
		{
			for(int j=0;j<=sz[x];j++)dp[x][i][j]=tmp[i][j];
		}
	}
	for(int i=0;i<=sz[x];i++)
	{
		for(int j=0;j<=sz[x];j++)if(j)dp[x][i+1][j-1]=max(dp[x][i+1][j-1],dp[x][i][j]);
	}
	for(int i=0;i<=sz[x];i++)
	{
		for(int j=0;j<=sz[x];j++)dp[x][i][j]+=i;
	}
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)e[i].clear();
		for(int i=2,x;i<=n;i++)cin>>x,e[x].emplace_back(i);
		memset(dp,-0x3f,sizeof(dp)),dfs(1,0);
		int ans=0;
		for(int i=0;i<=n;i++)ans=max(ans,dp[1][i][0]);
		cout<<ans<<'\n';
	}
	return 0;
}

