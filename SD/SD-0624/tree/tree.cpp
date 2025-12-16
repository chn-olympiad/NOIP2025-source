//By OldDriverTree
#include<bits/stdc++.h>
#define range(vec) vec.begin(),vec.end()
#define P pair<int,int>
#define mid (l+r>>1)
using namespace std;
const int N=8001,inf=-1e9;
vector<int> g[N];
int T,n,m,ans,siz[N];
int t[N][N],p[N][N],q[N][N];
vector<vector<int> > f[N];

int read() {
	int x=0; bool f=true; char c=0;
	while (!isdigit(c) ) f&=(c!='-'),c=getchar();
	while (isdigit(c) ) x=x*10+(c&15),c=getchar();
	return f?x:-x;
}
void init(int u)
{
	f[u].resize(siz[u]+1);
	for (int i=0;i<=siz[u];i++) {
		f[u][i].resize(siz[u]+1); 
		for (int j=0;j<=siz[u];j++)
		f[u][i][j]=inf;
	}
}
void dfs(int u)
{
	siz[u]=1,init(u),f[u][1][0]=0;
	for (int v:g[u])
	{
		dfs(v);
		for (int x=0;x<=siz[u];x++)
			for (int y=0;y<=siz[u];y++)
				t[x][y]=f[u][x][y];
		
		for (int x=0;x<=siz[u];x++)
			for (int y=0;y<=siz[u];y++)
				p[x][y]=max(t[x][y],y?p[x][y-1]:inf);
		
		for (int x=0;x<=siz[v];x++)
			for (int y=0;y<=siz[v];y++)
				q[x][y]=max(f[v][x][y],y?q[x][y-1]:inf);
		
		siz[u]+=siz[v],init(u);
		for (int x=0;x<=siz[u]-siz[v];x++)
			for (int y=0;y<=siz[v];y++)
				for (int z=0;z<=max(siz[u]-siz[v],siz[v]);z++) {
					int &ans=f[u][x+y][z];
					if (z<=siz[u]-siz[v]) ans=max(ans,t[x][z]+q[y][min(siz[v],z)]);
					if (z<=siz[v]) ans=max(ans,p[x][min(siz[u]-siz[v],z)]+f[v][y][z]); 
				}
	}
	for (int x=0;x<=siz[u];x++)
		for (int y=0;y<=siz[u];y++)
			f[u][x][y]+=y;
	
	for (int x=siz[u];x;x--)
		for (int y=0;y<siz[u];y++)
			f[u][x-1][y+1]=max(f[u][x-1][y+1],f[u][x][y]+1);
}
main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 
	T=read();
	while (T--) {
		n=read(),m=read(),ans=0;
		for (int i=2;i<=n;i++) g[read()].push_back(i); dfs(1);
		for (int i=1;i<=n;i++) ans=max(ans,f[1][0][i]),g[i].clear();
		printf("%d\n",ans);
	}
	return 0;
}
/*
O(Tnm) 吗 
首先点 u 一定不会填子树内出现过的数  
菊花怎么做，答案显然为 n+1 
因为树高小，大胆猜测我们的状态要记录当前点最近的祖先满足>子树mex 
设 f[u][x][y] 表示子树 u 内，x 个点可以任意填，mex 为 y 的答案 
做一个前缀 max，可以做到 O(n^3) ，48pts
在 11:13 过掉了大样例 
*/
