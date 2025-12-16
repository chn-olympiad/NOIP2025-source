/*
#include<iostream>
#include<vector>
using namespace std;
#define N 4010
int t,n,m,fa[N],siz[N],f[N][N];
int ff[N][N],ff2[N][N];
vector<int> g[N];
void dfs(int u)
{
	for(int v:g[u])
	{
		dfs(v);
	}
	siz[u]=1;
	for(int i=0;i<=siz[u];i++)
	for(int j=0;j<=siz[u];j++)
	 ff[i][j]=-100000000;
	ff[0][1]=0;
	for(int v:g[u])
	{
		for(int i=0;i<=siz[u]+siz[v];i++)
		for(int j=0;j<=siz[u]+siz[v];j++)
		 ff2[i][j]=-100000000;
		for(int i=0;i<=siz[u];i++)
		for(int j=0;j<=siz[u];j++)
		for(int k=0;k<=siz[v];k++)
		 ff2[max(i,k)][j]=max(ff2[max(i,k)][j],ff[i][j]+f[v][k]);
		for(int i=0;i<=siz[u];i++)
		for(int j=0;j<=siz[u];j++)
		 ff2[i][j+siz[v]]=max(ff2[i][j+siz[v]],ff[i][j]);
		siz[u]+=siz[v];
		for(int i=0;i<=siz[u];i++)
		for(int j=0;j<=siz[u];j++)
		 ff[i][j]=ff2[i][j];
	}
	for(int i=0;i<=siz[u];i++)
	 f[u][i]=-100000000;
	for(int i=0;i<=siz[u];i++)
	for(int j=0;i+j<=siz[u];j++)
	 f[u][i+j]=max(f[u][i+j],ff[i][j]+(i+j));
//	cerr<<u<<">>"<<endl;
//	for(int k=0;k<=siz[u];k++)
//	for(int k2=0;k2<=siz[u];k2++)
//	{
//		cerr<<k<<" "<<k2<<"::"<<ff[u]
//	}
//	cerr<<endl;
}
int main()
{
	freopen("tree3.in","r",stdin);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		 g[i].clear();
		for(int i=2;i<=n;i++)
		{
			cin>>fa[i];
			g[fa[i]].push_back(i);
		}
		dfs(1);
		int ans=0;
		for(int j=0;j<=n;j++)
		 ans=max(ans,f[1][j]);
		cout<<ans<<"\n";
	}
}
*/
#include<iostream>
#include<vector>
using namespace std;
#define N 410
int t,n,m,fa[N],siz[N],f[N][N][N];
int ff[N][N];
vector<int> g[N];
void dfs(int u)
{
	siz[u]=1;
	for(int i=0;i<=siz[u];i++)
	for(int j=0;j<=siz[u];j++)
	 f[u][i][j]=-100000000;
	f[u][0][1]=0;
	for(int v:g[u])
	{
		dfs(v);
		for(int i=0;i<=siz[u]+siz[v];i++)
		for(int j=0;j<=siz[u]+siz[v];j++)
		 ff[i][j]=-100000000;
		for(int i1=0;i1<=siz[u];i1++)
		for(int i2=0;i2<=siz[v];i2++)
		for(int j1=0;j1<=siz[u];j1++)
		for(int j2=0;j2<=siz[v];j2++)
		 ff[max(i1,i2)][j1+j2]=max(ff[max(i1,i2)][j1+j2],f[u][i1][j1]+f[v][i2][j2]);
		siz[u]+=siz[v];
		for(int i=0;i<=siz[u];i++)
		for(int j=0;j<=siz[u];j++)
		 f[u][i][j]=ff[i][j];
	}
//	for(int i=siz[u]-1;i>=0;i--)
	for(int i=0;i<siz[u];i++)
	for(int j=siz[u];j>=1;j--)
	 f[u][i+1][j-1]=max(f[u][i+1][j-1],f[u][i][j]);
	for(int i=0;i<=siz[u];i++)
	for(int j=0;j<=siz[u];j++)
	 f[u][i][j]+=i;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		 g[i].clear();
		for(int i=2;i<=n;i++)
		{
			cin>>fa[i];
			g[fa[i]].push_back(i);
		}
		dfs(1);
		int ans=0;
		for(int j=0;j<=n;j++)
		for(int k=0;k<=n;k++)
		 ans=max(ans,f[1][j][k]);
		cout<<ans<<"\n";
	}
}
