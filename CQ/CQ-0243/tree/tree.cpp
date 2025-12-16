#include <bits/stdc++.h>
using namespace std;
const int N=365;
int t,n,m,f[N][N][N],siz[N],g[N][N],h[N],ans;
vector<int>v[N];
void dfs(int x)
{
	siz[x]=0,f[x][0][0]=0;
	for(auto i:v[x])
	{
		dfs(i);
		for(int j=0;j<=siz[x];j++)
		{
			for(int k=1;k<=siz[i];k++) h[k]=max(h[k-1],f[x][j][k]);
			for(int k=0;k<=siz[i];k++) for(int l=0;l<=k;l++) g[j+k][l]=max(g[j+k][l],h[l]+f[i][k][l]);
		}
		for(int j=0;j<=siz[i];j++)
		{
			for(int k=1;k<=siz[x];k++) h[k]=max(h[k-1],f[i][j][k]);
			for(int k=0;k<=siz[x];k++) for(int l=0;l<=k;l++) g[j+k][l]=max(g[j+k][l],h[l]+f[x][k][l]);
		}
		siz[x]+=siz[i];
		for(int j=0;j<=siz[x];j++) for(int k=0;k<=siz[x];k++) f[x][j][k]=g[j][k],g[j][k]=0;
	}
	siz[x]++;
	for(int j=0;j<siz[x];j++) 
	{
		for(int k=0;k<=j;k++)
		{
			f[x][j+1][k]=max(f[x][j+1][k],f[x][j][k]);
			f[x][j+1][k+1]=max(f[x][j+1][k+1],f[x][j][k]);
		}
	}
	for(int j=1;j<=siz[x];j++) for(int k=0;k<=j;k++) f[x][j][k]+=k;
}
int main()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m,ans=0;
		for(int i=0;i<=n;i++) for(int j=0;j<=n;j++) for(int k=0;k<=n;k++) f[i][j][k]=-1e9;
		for(int x,i=2;i<=n;i++) cin>>x,v[x].push_back(i);
		dfs(1);
		for(int i=0;i<=n;i++) ans=max(ans,f[1][n][i]);cout<<ans<<'\n';
		for(int i=1;i<=n;i++) v[i].clear();
	}
	return 0;
}
