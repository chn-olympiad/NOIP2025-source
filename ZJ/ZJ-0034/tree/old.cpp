#include<iostream>
#include<vector>
using namespace std;
const int N=365,INF=1e9;
vector<int>g[N];
int siz[N],f[N][N][N],t[N][N];
inline void chk(int &x,int y){if(y>x)x=y;}
void dp(int u,int v)
{
	for(int x=0;x<=siz[u];++x)for(int y=0;y<=siz[v];++y)
		for(int i=0;i<=siz[u];++i)for(int j=0;j<=siz[v];++j)
			chk(t[max(i,j)][x+y],f[u][i][x]+f[v][j][y]);
	siz[u]+=siz[v];
	for(int i=0;i<=siz[u];++i)for(int j=0;j<=siz[u];++j)f[u][i][j]=t[i][j],t[i][j]=-INF;
}
void dfs(int u)
{
	siz[u]=1;
	f[u][0][0]=-INF,f[u][0][1]=0;
	f[u][1][0]=-INF,f[u][1][1]=-INF;
	for(int v:g[u])dfs(v),dp(u,v);
	for(int i=0;i<=siz[u];++i)for(int j=0;j<=siz[u];++j)for(int k=0;k<=j&&i+k<=siz[u];++k)
		chk(t[i+k][j-k],f[u][i][j]);
	for(int i=0;i<=siz[u];++i)for(int j=0;j<=siz[u];++j)f[u][i][j]=t[i][j]+i,t[i][j]=-INF;
}
void ATRI()
{
	int n,m;cin>>n>>m;
	for(int i=1;i<=n;++i)g[i].clear();
	for(int i=0;i<=n;++i)for(int j=0;j<=n;++j)t[i][j]=-INF;
	for(int i=2,x;i<=n;++i)cin>>x,g[x].push_back(i);
	dfs(1);
	int ans=0;
	for(int i=0;i<=n;++i)chk(ans,f[1][i][0]);
	cout<<ans<<"\n";
}
int main()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int t;cin>>t;while(t--)ATRI();
	return 0;
}