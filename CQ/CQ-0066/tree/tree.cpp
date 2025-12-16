#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=4005;
int n,m;
vector<vector<int>>f[N],g[2];
vector<int>e[N];
void dfs(int x)
{
	for(auto y:e[x]) dfs(y);
	for(auto y:e[x])
	{
		for(int i=1;i<=m;i++)
			for(int j=1;j<=i;j++)
			{
				g[1][i][j]=max(g[1][i][j]+f[y][i][1],g[0][i][j]+f[y][max(i,j+1)][j+1]);
				g[0][i][j]+=f[y][i][1];
			}
	}
	// cerr<<"?? "<<x<<"\n";
	for(int i=1;i<=m;i++)
		for(int j=1;j<=i;j++)
		{
			f[x][i][j]=g[1][i][j]+i,g[0][i][j]=g[1][i][j]=0;
			// cerr<<i<<" "<<j<<" "<<f[x][i][j]<<"\n";
		}
}
void solve()
{
	cin>>n>>m,m++;
	for(int i=1;i<=n;i++)
	{
		e[i].clear(),f[i].clear(),f[i].resize(m+2);
		for(int j=1;j<=m+1;j++) f[i][j].resize(m+2);
	}
	for(int i=0;i<2;i++)
	{
		g[i].clear(),g[i].resize(m+2);
		for(int j=1;j<=m+1;j++) g[i][j].resize(m+2);
	}
	for(int i=2,p;i<=n;i++) cin>>p,e[p].push_back(i);
	dfs(1),cout<<f[1][1][1]<<"\n";
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int t; cin>>t; while(t--) solve();
	return 0;
}