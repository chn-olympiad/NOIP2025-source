#include<bits/stdc++.h>
using namespace std;
const int N=8005,M=805;
int T,n,m,f[365][365][365],g[4005][55][55],sz[N],d[N],fa[N];
vector<int>G[N];
void dfs(int x)
{
	sz[x]=1;
	for(int v:G[x])
		d[v]=d[x]+1,dfs(v),sz[x]+=sz[v];
}
void sou(int x)
{
	if(n<=360)
	{
		for(int i=1;i<=d[x];i++)
			for(int j=i;j<=d[x];j++)
				f[x][i][j]=0;
		for(int v:G[x])
			sou(v);
		for(int i=1;i<=d[x];i++)
		{
			for(int j=i;j<=d[x];j++)
			{
				int s=0;
				for(int v:G[x])
					s+=f[v][1][j];
				for(int v:G[x])
					f[x][i][j]=max(f[x][i][j],s-f[v][1][j]+f[v][i+1][i==j? i+1:j]);
			}
		}
		for(int i=1;i<=d[x];i++)
			for(int j=i;j<=d[x];j++)
				f[x][i][j]+=j;
	}
	else
	{
		for(int i=1;i<=d[x];i++)
			for(int j=i;j<=d[x];j++)
				g[x][i][j]=0;
		for(int v:G[x])
			sou(v);
		for(int i=1;i<=d[x];i++)
		{
			for(int j=i;j<=d[x];j++)
			{
				int s=0;
				for(int v:G[x])
					s+=g[v][1][j];
				for(int v:G[x])
					g[x][i][j]=max(g[x][i][j],s-g[v][1][j]+g[v][i+1][i==j? i+1:j]);
			}
		}
		for(int i=1;i<=d[x];i++)
			for(int j=i;j<=d[x];j++)
				g[x][i][j]+=j;
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--)
	{
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++)
			scanf("%d",fa+i),G[fa[i]].push_back(i);
		d[1]=1,dfs(1),sou(1);
		if(n<=360)
			printf("%d\n",f[1][1][1]);
		else
			printf("%d\n",g[1][1][1]);
		for(int i=1;i<=n;i++)
			G[i].clear();
	}
}
