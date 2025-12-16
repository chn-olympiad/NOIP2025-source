#include<bits/stdc++.h>
using namespace std;
int t,n,m,ans[8002],sum[8002],deg[8002],siz[8002];
vector<int> g[8002];
void dfs(int x,int fa)
{
	siz[x]=1;
	deg[x]=deg[fa]+1;
	for(int y:g[x])
		if(y!=fa)
		{
			dfs(y,x);
			siz[x]+=siz[y];
		}
	int mm=0,pp=0,bx=0,mam=0;
	for(int p:g[x])
		if(p!=fa)
		{
			int ss=0,maxn=ans[p],bb=0;
			for(int y:g[x])
				if(y!=fa&&y!=p&&deg[x]*siz[y]>=sum[y]) maxn+=siz[y];
				else ss+=sum[y],bb+=sum[y];
			ss+=maxn*deg[x];
			if(ss>mm) mm=ss,pp=p,bx=bb,mam=maxn;
		}
	int maxn=-1;
	if(pp) sum[x]=bx,maxn=mam;
	//cout<<x<<" "<<maxn<<"\n";
	ans[x]=++maxn;sum[x]+=ans[x]+1;
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) g[i].clear(),deg[i]=sum[i]=0;
		for(int i=2;i<=n;i++)
		{
			int u,v;cin>>u;
			g[u].push_back(i);
			g[i].push_back(u);
		}
		dfs(1,0);
	//	for(int i=1;i<=n;i++) cout<<sum[i]<<" ";
		cout<<sum[1]<<"\n";
	}
	return 0;
}
