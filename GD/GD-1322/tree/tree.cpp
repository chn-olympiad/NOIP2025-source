#include<iostream>
#include<vector>
#include<cstring>
using namespace std;
int t,n,m,f[8005],dp[8005],s[8005],sz[8005];
vector<int> g[8005];
void dfs(int x)
{
	sz[x]=1;
	int maxs=0,maxdp=0,sum=0;
	for (int i=0;i<g[x].size();i++)
	{
		dfs(g[x][i]);
		sz[x]+=sz[g[x][i]];
		maxs=max(maxs,s[g[x][i]]);
		if(dp[maxdp]+s[maxdp]-sz[maxdp]<dp[g[x][i]]+s[g[x][i]]-sz[g[x][i]])
			maxdp=g[x][i];
		sum+=dp[g[x][i]];
	}
	if(dp[maxdp]+sz[x]-sz[maxdp]+s[maxdp]>=sum+maxs+1)
		dp[x]=dp[maxdp]+sz[x]-sz[maxdp]+s[maxdp],s[x]=sz[x]-sz[maxdp]+s[maxdp];
	else
		dp[x]=sum+maxs+1,s[x]=maxs+1;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf ("%d",&t);
	while(t--)
	{
		scanf ("%d%d",&n,&m);
		memset(dp,0,sizeof(dp));
		memset(s,0,sizeof(s));
		memset(sz,0,sizeof(sz));
		for (int i=1;i<=n;i++)
			g[i].clear();
		for (int i=2;i<=n;i++)
		{
			scanf ("%d",&f[i]);
			g[f[i]].push_back(i);
		}
		dfs(1);
		printf ("%d\n",dp[1]);
	}
	return 0;
}
