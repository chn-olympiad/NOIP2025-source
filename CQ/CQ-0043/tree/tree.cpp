#include<bits/stdc++.h>
using namespace std;
const int N = 410,M = 8010;
int t,n,m,fa[M],head[M],cnt,f[N][N][N],g1[N][N],g[N][N],G[N][N],siz[M],o,ans;
struct w
{
	int to,nxt;
}b[M<<1];
inline void add(int x,int y)
{
	b[++cnt].nxt = head[x];
	b[cnt].to = y;
	head[x] = cnt;
}
void dfs(int x,int y)
{
	siz[x] = 1;
	for(int i = 0;i <= n;i++)
		for(int j = 0;j <= n;j++)
			f[x][i][j] = -1e9;
	f[x][0][1] = 0;
	for(int i = head[x];i;i = b[i].nxt)
		if(b[i].to != y)
		{
			dfs(b[i].to,x);
			o = max(siz[b[i].to],siz[x]);
			for(int j = 0;j <= o;j++)
				for(int z = 0;z <= o;z++)
					if(j == 0) g[j][z] = f[b[i].to][j][z];
					else g[j][z] = max(g[j-1][z],f[b[i].to][j][z]);
			for(int j = 0;j <= o;j++)
				for(int z = 0;z <= o;z++)
					if(j == 0) G[j][z] = f[x][j][z];
					else G[j][z] = max(G[j-1][z],f[x][j][z]);
			for(int z = 0;z <= siz[x];z++)
				for(int k = 0;k <= siz[x];k++)
					g1[z][k] = f[x][z][k],f[x][z][k] = -1e9;
			o = max(siz[b[i].to],siz[x]);
			for(int j = 0;j <= o;j++)
				for(int k = 0;k <= siz[b[i].to];k++)
					for(int k1 = 0;k1 <= siz[x];k1++)
					{
						if(j <= siz[b[i].to]) f[x][j][k+k1] = max(f[x][j][k+k1],f[b[i].to][j][k]+G[j][k1]);  
						if(j <= siz[x]) f[x][j][k+k1] = max(f[x][j][k+k1],g[j][k]+g1[j][k1]);  
					}
			siz[x] += siz[b[i].to];
		}
	//for(int i = 0;i <= siz[x];i++)
	//	for(int j = 0;j <= siz[x];j++)
	//		cout<<x<<" & "<<i<<' '<<j<<' '<<f[x][i][j]<<'\n';
	for(int i = 0;i <= siz[x];i++)
		for(int j = 1;j <= siz[x];j++)
			f[x][i+1][j-1] = max(f[x][i+1][j-1],f[x][i][j]);//填了i进去 
	for(int i = 0;i <= siz[x];i++)
		for(int j = 0;j <= siz[x];j++)
			f[x][i][j] += i;//,cout<<x<<" $ "<<i<<' '<<j<<' '<<f[x][i][j]<<'\n';
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	std::ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> t;
	//t = 1;
	while(t--)
	{
		cin >> n >> m,cnt = 0;
	//	n = 360,m = 359;
		for(int i = 1;i <= n;i++) head[i] = 0;
		for(int i = 2;i <= n;i++) cin >> fa[i],add(fa[i],i);
	//	if(m == 1)
	//	{
	//		cout << n+1 <<'\n';
	//		continue;//观察可得 
	//	}
	//	for(int i = 2;i <= n;i++) fa[i] = 1,add(fa[i],i);
		dfs(1,0); ans = 0;
		for(int i = 1;i <= n;i++) ans = max(ans,f[1][i][0]);
		cout << ans <<'\n'; 
	}
	//n^3 12*4=48
	return 0;
}
/*
我们可以存子树内的一段区间，以及还有多少个自由点，此时的最大值
转移就看着转，f_{i,j,k}，复杂度感觉有点小爆
我们第二维是取max，第三维是加，哎先写了来 
*/
