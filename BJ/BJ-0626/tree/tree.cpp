#include<bits/stdc++.h>
using namespace std;
#define lowbit(x) (x&(-x))
const int N=25,M=2e6+10;
int dp[N][M],f[M],sz[N],ct[M],w[M];
vector<int> edge[N],p[N];
int n,h;
void dfs(int u)
{
	sz[u]=1;
	for(int i=0;i<n;i++) dp[u][1<<i]=0;
	dp[u][1]=1;
	for(int v:edge[u])
	{
		dfs(v);
		for(int i=0;i<(1<<n);i++) f[i]=-1e8;
		for(int s1:p[sz[u]])
		{
			for(int s2:p[sz[v]])
			{
				int s=s1|s2;
				f[s]=max(f[s],w[s]+dp[u][s1]+dp[v][s2]-w[s1]);
			}
		}
		for(int i=0;i<(1<<n);i++)
			dp[u][i]=max(dp[u][i],f[i]);
		sz[u]+=sz[v];
	}
	//~ cout<<u<<endl;
	//~ for(int i=0;i<(1<<n);i++) 
		//~ if(dp[u][i]>0) cout<<i<<" "<<dp[u][i]<<endl;
	//~ cout<<endl;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int T;
	cin>>T;
	while(T--)
	{
		cin>>n>>h;
		for(int i=1;i<=n;i++) edge[i].clear(),p[i].clear();
		for(int i=2;i<=n;i++)
		{
			int u;
			cin>>u;
			edge[u].push_back(i);
		}
		for(int i=1;i<(1<<n);i++)
		{
			ct[i]=ct[i-lowbit(i)]+1;
			for(int j=0;j<n;j++)
			{
				if(!(i&(1<<j)))
				{
					w[i]=j;
					break;
				}
			}
		}
		for(int i=0;i<(1<<n);i++)
			for(int j=ct[i];j<=n;j++)
				p[j].push_back(i);
		for(int i=1;i<=n;i++)
			for(int j=0;j<(1<<n);j++)
				dp[i][j]=-1e8;
		dfs(1);
		int ans=0;
		for(int i=0;i<(1<<n);i++)
			ans=max(ans,dp[1][i]);
		cout<<ans<<'\n';
	}
	return 0;
}
