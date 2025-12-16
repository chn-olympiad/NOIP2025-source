#include<bits/stdc++.h>
using namespace std;
int n,T,m;
long long ans,sz[8100],mx[8100],d[8100];
vector<int>e[8100];
void dfs(int u,int fa)
{
	sz[u]=1;
	d[u]=d[fa]+1;
	mx[u]=d[u];
	int fl=0;
	long long s=0;
	for(int i=0;i<e[u].size();i++)
	{
		int v=e[u][i];
		if(v==fa)continue;
		dfs(v,u);
		mx[u]=max(mx[u],mx[v]);
		s+=mx[v]-d[u];
		sz[u]+=sz[v];
		if(sz[v]==1)fl=1;
	}
	if(sz[u]>1)
	{
		if(fl)ans++;
		ans+=s+1;
	}
//	cout<<u<<" "<<s<<" "<<ans<<endl;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--)
	{
		ans=0;
		scanf("%d%d",&n,&m);
		for(int i=2,v;i<=n;i++)
		{
			scanf("%d",&v);
			e[i].push_back(v);
			e[v].push_back(i);
		}
		d[0]=-1;
		dfs(1,0);
		printf("%lld\n",ans);
		for(int i=1;i<=n;i++)e[i].clear();
	}
	return 0;
}
/*
2
5 2
1 1 2 2 
*/
