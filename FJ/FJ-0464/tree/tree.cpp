#include<bits/stdc++.h>
#define ll long long
using namespace std;
int t;
int n,m;
vector<int> g[8010];
int dp[130][2][130][130],f[130][130][130];
int siz[8010];
inline void dfs(int k)
{
	dp[k][0][0][0]=0,siz[k]=1;
	int nw=0;
	for(register int i=0;i<g[k].size();i++)
	{
		int x=g[k][i];
		dfs(x),siz[k]+=siz[x];
		nw^=1;
		for(register int a=0;a<=siz[k];a++)
			for(register int c=0;c<=siz[k];c++)
				dp[k][nw][a][c]=-1e9;
		for(register int a=0;a<=siz[k];a++)
			for(register int b=0;b<=siz[x];b++)
				for(register int c=0;c<=siz[k];c++)
					for(register int d=0;d<=siz[x];d++)
						if(a+b<=siz[k])
							dp[k][nw][a+b][max(c,d)]=max(dp[k][nw][a+b][max(c,d)],dp[k][nw^1][a][c]+f[x][b][d]);
	}
	for(register int a=0;a<=siz[k]-1;a++)
		for(register int c=0;c<=siz[k];c++)
			for(register int d=0;d<=a+1;d++)
				if(c+d<=siz[k])
					f[k][a+1-d][c+d]=max(f[k][a+1-d][c+d],dp[k][nw][a][c]+(c+d));
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--)
	{
		scanf("%d%d",&n,&m);
		for(register int i=2;i<=n;i++)
		{
			int fa;
			scanf("%d",&fa);
			g[fa].push_back(i);
		}
		for(register int i=1;i<=n;i++)
			for(register int j=0;j<=n;j++)
				for(register int k=0;k<=n;k++)
					dp[i][0][j][k]=dp[i][1][j][k]=f[i][j][k]=-1e9;
		dfs(1);
		int ans=-1e9;
		for(register int j=0;j<=n;j++)
			for(register int k=0;k<=n;k++)
				ans=max(ans,f[1][j][k]);
		printf("%d\n",ans);
		for(register int i=1;i<=n;i++) g[i].clear(),siz[i]=0;
		for(register int i=1;i<=n;i++)
			for(register int j=0;j<=n;j++)
				for(register int k=0;k<=n;k++)
					dp[i][0][j][k]=dp[i][1][j][k]=f[i][j][k]=0;
	}
	return 0;
}
