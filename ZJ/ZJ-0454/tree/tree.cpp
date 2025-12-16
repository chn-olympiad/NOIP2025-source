#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8008;
int n,m,sum,t;
int vi[N],dep[N],sz[N],son[N],maxx[N],sonsz[N],f[N],fa;
vector<int> v[N];
void dfs1(int u)
{
	sz[u]=1;
	for(auto g:v[u])
	{
		if(g==f[u]) continue;
		else
		{
			dfs1(g);
			sz[u]+=sz[g];
			if(sz[g]!=1) sonsz[u]+=sz[g];
			if(sz[g]>=sz[son[u]])
			{
				son[u]=g;
			}
		}
	}
	return;
}
void upd(int u)
{
	if(sz[u]==1&&sonsz[f[u]]!=0)
	{
		vi[u]=1e9;
	}
	else if(sz[u]==1&&sonsz[u]==0)
	{
		sum++;vi[f[u]]=sz[f[u]]-1;
	}
	else
	{
		for(auto g:v[u])
		{
			if(g==f[u]) continue;
			if(sz[son[u]]==1)
			{
				vi[u]=sz[u]-1;
			}
			else
			{
				upd(g);
				maxx[u]=max(maxx[u],vi[g]);
			}
		}
		vi[u]=sz[u]-sonsz[u]+maxx[u];
	}
}
void query(int u)
{
	for(auto g:v[u])
	{
		if(g==f[u]) continue;
		else if(sz[g]==1)
		{
			if(vi[g]==0) sum++;
		}
		else
		{
			query(g);
			sum+=vi[g]+1;
		}
	}
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(int l=1;l<=t;l++)
	{
		memset(vi,0,sizeof vi);
		memset(f,0,sizeof f);
		memset(son,0,sizeof son);
		memset(maxx,0,sizeof maxx);
		memset(sonsz,0,sizeof sonsz);
		sum=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			cin>>fa;
			f[i]=fa;
			v[i].push_back(f[i]);
			v[f[i]].push_back(i);
			vi[i]=1e9;
		}
		dfs1(1);
		upd(1);
		query(1);
		cout<<sum<<"\n";
	}
	return 0;
}