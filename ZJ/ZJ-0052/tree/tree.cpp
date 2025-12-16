#include<bits/stdc++.h>
using namespace std;
int n,m,t,sz[8005],fa[8005],pre1[8005],pre2[8005],tmp[8005];
vector<vector<int> > f[8005];
vector<int> G[8005];
const int inf=0x3f3f3f3f;
inline void chkmax(int &x,int y)
{
	x=x<y?y:x;
}
void dfs(int x)
{
	sz[x]=1;
	for(auto g:G[x])
	{
		dfs(g);
		sz[x]+=sz[g];
	}
	sort(G[x].begin(),G[x].end(),[&](int x,int y){
		return sz[x]<sz[y];
	});
}
void dfs1(int x)
{
	int nsz=1,msz=0;
	f[x].resize(2);
	f[x][1].resize(1);
	f[x][0].resize(1);
	f[x][0][0]=0;
	f[x][1][0]=0;
	for(auto g:G[x])
	{
		dfs1(g);
		f[x].resize(nsz+sz[g]+1);
		for(int j=nsz;j>=0;j--)
		{
			for(int k=sz[g];k>=0;k--)
			{
				for(int p=0;p<=sz[g];p++)
				{
					tmp[p]=-inf;
					if(p<=msz) pre1[p]=f[x][j][p];
					else pre1[p]=-inf;
					if(p) chkmax(pre1[p],pre1[p-1]);
					pre2[p]=f[g][k][p];
					if(p) chkmax(pre2[p],pre2[p-1]);
				}
				for(int p=0;p<=sz[g];p++)
				{
					chkmax(tmp[p],pre1[p]+f[g][k][p]);
					if(p<=msz) chkmax(tmp[p],f[x][j][p]+pre2[p]);
					if(p<f[x][j+k].size()) chkmax(tmp[p],f[x][j+k][p]);
				}
				f[x][j+k].resize(sz[g]+1);
				for(int p=0;p<=sz[g];p++)
				{
					f[x][j+k][p]=tmp[p];
				}
			}
		}
		msz=sz[g];
		nsz+=sz[g];
		f[g].clear();
		f[g].shrink_to_fit();
	}
	for(int i=0;i<=sz[x];i++)
	{
		while(f[x][i].size()<sz[x]+1) f[x][i].emplace_back(-inf);
	}
	for(int i=0;i<=sz[x];i++)
	{
		for(int j=i-1;j>=0;j--)
		{
			f[x][j][i-j]=max(f[x][j][i-j],f[x][j+1][i-j-1]);
		}
	}
	for(int i=0;i<=sz[x];i++)
	{
		for(int j=0;i+j<=sz[x];j++)
		{
			f[x][i][j]+=j;
		}
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			G[i].clear();
		}
		for(int i=2;i<=n;i++)
		{
			cin>>fa[i];
			G[fa[i]].emplace_back(i);
		}
		dfs(1);
		dfs1(1);
		int ans=0;
		for(auto i:f[1][0]) ans=max(ans,i);
		cout<<ans<<"\n";
	}
}