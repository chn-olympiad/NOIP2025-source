#include<cstdio>
#include<cstdlib>
#include<cstring>
#include<iostream>
#include<algorithm>
#include<cmath>
#include<vector>
using namespace std;
const int N=20000,M=900;
int m,tot,head[N],nxt[N],to[N],g[M][M];
vector<int>s;
vector<vector<int> >f[N];
void add(int u,int v)
{
	nxt[tot]=head[u];
	to[tot]=v;
	head[u]=tot++;
}
void dfs(int u)
{
	int i,j,v,k;
	for (i=head[u];i>-1;i=nxt[i]) dfs(to[i]);
	f[u].clear();
	f[u].shrink_to_fit();
	for (i=0;i<=m;i++) f[u].push_back(s);
	for (i=0;i<=m;i++) for (j=0;j<=m;j++) f[u][i][j]=i+1;
	for (i=0;i<=m;i++) for (j=0;j<=m;j++) g[i][j]=0;
	for (i=head[u];i>-1;i=nxt[i])
	{
		v=to[i];
		for (j=0;j<=m;j++) for (k=0;k<=m;k++) f[u][j][k]+=f[v][j][0];
		for (j=0;j<=m;j++) for (k=0;k<m;k++) g[j][k]=max(g[j][k],f[v][max(j,k+1)][k+1]-f[v][j][0]);
	}
	for (i=0;i<=m;i++) for (j=0;j<=m;j++) f[u][i][j]+=g[i][j];
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T,n,i,p;
	for (scanf("%d",&T);T;T--)
	{
		scanf("%d%d",&n,&m);
		tot=0;
		for (i=1;i<=n;i++) head[i]=-1;
		for (i=2;i<=n;i++)
		{
			scanf("%d",&p);
			add(p,i);
		}
		s.clear();
		s.shrink_to_fit();
		for (i=0;i<=m;i++) s.push_back(0);
		dfs(1);
		printf("%d\n",f[1][0][0]);
	}
	return 0;
}
