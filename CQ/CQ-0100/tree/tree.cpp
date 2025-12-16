#include<bits/stdc++.h>
using namespace std;
inline int read()
{
	int res=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9'){res=(res<<1)+(res<<3)+(c^48);c=getchar();}
	return res*f;
}
void write(int x)
{
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
struct node
{
	int nxt,to;
}e[100005];
int head[100005],cnt_edge;
void add_edge(int u,int v)
{
	e[++cnt_edge].to=v;
	e[cnt_edge].nxt=head[u];
	head[u]=cnt_edge;
}
int T;
int n,m;
int f[365][365][365],g[365][365],siz[8005];
void dfs(int u)
{
	siz[u]=1;
	f[u][0][0]=0;f[u][1][0]=0;f[u][0][1]=0;
	for(int i=head[u];i;i=e[i].nxt)
	{
		int v=e[i].to;
		dfs(v);
		for(int j=0;j<=siz[u]+siz[v]+1;j++)
			for(int k=0;k<=siz[u]+siz[v];k++) g[j][k]=-1e9;
		for(int j=0;j<=siz[u]+1;j++)
			for(int k=0;k<=siz[u]-j;k++) 
				for(int x=0;x<=siz[v]+1;x++)
					for(int y=0;y<=siz[v]-x;y++)
						for(int mx=max(j,x);mx<=min(siz[u]+siz[v]+1,k+y+max(j,x));mx++)
							g[mx][k+y-mx+max(j,x)]=max(g[mx][k+y-mx+max(j,x)],f[u][j][k]+f[v][x][y]);
		for(int j=0;j<=siz[u]+siz[v]+1;j++)
			for(int k=0;k<=siz[u]+siz[v];k++) f[u][j][k]=g[j][k];
		siz[u]+=siz[v];
	}
	for(int j=0;j<=siz[u]+1;j++) 
		for(int k=0;k<=siz[u];k++) f[u][j][k]+=j; 
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	srand(time(NULL));
	while(T--)
	{
		n=read(),m=read();
		for(int i=1;i<=n;i++) head[i]=0;cnt_edge=0;
		for(int i=1;i<=n;i++)
			for(int j=0;j<=n+1;j++) 
				for(int k=0;k<=n+1;k++) f[i][j][k]=-1e9; 
		for(int i=2;i<=n;i++) add_edge(read(),i);
		dfs(1);
		int ans=0;
		for(int i=0;i<=n+1;i++) ans=max(ans,f[1][i][0]);
		write(ans),puts("");
	}
	return 0;
}
