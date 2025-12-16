#include<bits/stdc++.h>
using namespace std;
#define int long long

const int inf=1e18;
const int maxn=105;
vector<int> g[maxn];
int fa[maxn];
int f[maxn][maxn][maxn];
int cur[maxn][maxn][maxn];
int siz[maxn];
int n,m;
int t;
int ans;

void dfs(int u)
{
	for(int iii=0;iii<g[u].size();iii++)
	{
		for(int i=n;i>=0;i--)
		{
			for(int mex=0;mex<maxn;mex++)
			{
				cur[iii][i][mex]=-inf;
			}
		}
	}
	cur[0][1][0]=0;
	cur[0][0][1]=0;
	siz[u]=1;
	int ind=0;
	for(auto v:g[u])
	{
		dfs(v);
		ind++;
		for(int i=siz[u];i>=0;i--)
		{
			for(int umex=siz[u];umex>=0;umex--)
			{
				cur[ind][i][umex]=cur[ind-1][i][umex];
			}
		}
		for(int i=siz[u];i>=0;i--)
		{
			for(int j=siz[v];j>=0;j--)
			{
				for(int umex=siz[u];umex>=0;umex--)
				{
					for(int vmex=siz[v];vmex>=0;vmex--)
					{
						for(int use_free=0;use_free<=i+j;use_free++)
						{
							cur[ind][i+j-use_free][max(umex,vmex)+use_free]=
							max(cur[ind][i+j-use_free][max(umex,vmex)+use_free],
							max(cur[ind-1][i][umex],f[v][j][vmex]));
						}
					}
				}
			}
		}
		siz[u]+=siz[v];
	}
	for(int i=siz[u];i>=0;i--)
	{
		for(int mex=0;mex<=siz[u];mex++)
		{
			f[u][i][mex]=cur[ind][i][mex]+mex;
			if(u==1)
			{
				ans=max(ans,f[u][i][mex]);
			}
		}
	}
	return;
}

signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t-->0)
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			g[i].clear();
		}
		for(int i=2;i<=n;i++)
		{
			cin>>fa[i];
			g[fa[i]].push_back(i);
		}
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
} 
