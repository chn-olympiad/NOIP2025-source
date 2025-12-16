#include<bits/stdc++.h>
using namespace std;
const int N=8005;
const int inf=2147483647;
int t,n,m,fa[N],ans;
vector<int>edge[N];
int f[4004][4004],tmp[N],siz[N];
void dfs(int u)
{
	if(!edge[u].size())
	{
		siz[u]=1;
		f[u][0]=1;
		return;
	}
	dfs(edge[u][0]);
	siz[u]=siz[edge[u][0]];
	f[u][0]=0;
	for(int i=siz[u]-1;i>=0;i--)
	{
		f[u][i]=f[edge[u][0]][i];
	}
	for(int i=1;i<edge[u].size();i++)
	{
		int v=edge[u][i];
		dfs(v);
		for(int j=0;j<siz[u]+siz[v];j++)tmp[j]=-inf;
		for(int j=0;j<siz[u];j++)
		{
			for(int k=0;k<siz[v];k++)
			{
				tmp[max(j,k)]=max(tmp[max(j,k)],f[u][j]+f[v][k]);
			}
		}
		siz[u]+=siz[v];
		for(int j=siz[u]-1;j>=0;j--)
		{
			f[u][j]=0;
			if(j>=siz[v])f[u][j]=max(f[u][j],f[u][j-siz[v]]);
			if(j>=siz[u]-siz[v])f[u][j]=max(f[u][j],f[v][j-siz[u]+siz[v]]);
			f[u][j]=max(f[u][j],tmp[j]);
		}
	}
	siz[u]++;
	for(int i=siz[u]-1;i>=1;i--)f[u][i]=f[u][i-1]+i+1;
	f[u][0]=siz[u];
	return;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)edge[i].clear();
		for(int i=2;i<=n;i++)
		{
			cin>>fa[i];
			edge[fa[i]].push_back(i);
		}
		for(int i=1;i<=n;i++)
			for(int j=0;j<n;j++)
				f[i][j]=-inf;
		dfs(1);
		// for(int i=1;i<=n;i++)
		// {
		// 	cout<<siz[i]<<":";
		// 	for(int j=0;j<siz[i];j++)
		// 	{
		// 		cout<<f[i][j]<<' ';
		// 	}
		// 	cout<<'\n';
		// }
		ans=0;
		for(int i=0;i<n;i++)ans=max(ans,f[1][i]);
		cout<<ans<<'\n';
	}
	return 0;
}