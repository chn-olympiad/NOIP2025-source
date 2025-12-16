#include<bits/stdc++.h>
using namespace std;
int qt,n,m,fa[8010],sz1[8010],sz[8010],f[4010][4010],ff[4010],ans;
vector<int> v[8010];
void dfs1(int x)
{
	sz1[x]=1;
	for(int i:v[x])
	{
		dfs1(i);
		sz1[x]+=sz1[i];
	}
	for(int i=0;i<=sz1[x];i++) f[x][i]=0;
}
void dfs(int x)
{
	sz[x]=1;
	for(int i:v[x])
	{
		dfs(i);
//		cout<<x<<" "<<i<<endl;
		sz[x]+=sz[i];
		for(int j=0;j<=sz[x]-sz[i]-1;j++) ff[j]=f[x][j];
		for(int j=1;j<=sz[x]-1;j++)
		{
			for(int k=0;k<j;k++)
			{
				if(j-k>sz[i]) continue;
				if(k>=sz[x]-sz[i]) continue;
				f[x][j]=max(f[x][j],ff[k]);
//				cout<<x<<" "<<j<<" "<<k<<" "<<f[x][j]<<endl;
			}
		}
		for(int j=1;j<=sz[x]-1;j++)
		{
			for(int k=0;k<j;k++)
			{
				if(j-k>sz[x]-sz[i]) continue;
				if(k>=sz[i]) continue;
				f[x][j]=max(f[x][j],f[i][k]);
//				cout<<x<<" "<<j<<" "<<k<<" "<<f[x][j]<<endl;
			}
		}
		for(int j=0;j<=sz[x]-sz[i]-1;j++)
		{
			for(int k=0;k<=sz[i]-1;k++)
			{
				f[x][max(j,k)]=max(f[x][max(j,k)],ff[j]+f[i][k]);
//				cout<<x<<" "<<j<<" "<<k<<"  "<<f[x][max(j,k)]<<endl;
			}
		}
	}
//	sz[x]++;
	for(int i=0;i<=sz[x];i++) f[x][i]+=i+1;
}
void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++) v[i].clear();
	for(int i=2;i<=n;i++)
	{
		cin>>fa[i];
		v[fa[i]].push_back(i);
	}
	dfs1(1);
	dfs(1);
	ans=0;
	for(int i=0;i<n;i++)
	{
		ans=max(ans,f[1][i]);
	}
	cout<<ans<<"\n";
}
int main()
{
//	freopen("tree2.in","r",stdin);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>qt;
	while(qt--) solve();
	return 0;
}
/*
1
3 2
1 1

2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/
