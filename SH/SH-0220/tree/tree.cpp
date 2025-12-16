#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn=1e4+3;
vector<ll>g[maxn];
ll used[maxn];
ll t,n,m,d[maxn],val[maxn],sz[maxn],b[maxn],ans,maxdepth;
void dfs(ll u,ll fa)
{
	for(int i=0;i<g[u].size();i++)
	{
		ll v=g[u][i];
		if(v==fa)continue;
		d[v]=d[u]+1;
		
		dfs(v,u);
	}
}
ll fz(ll u,ll fa)
{
	ll ans=1;
	for(int i=0;i<g[u].size();i++)
	{
		if(u==fa)continue;
		ans+=fz(g[u][i],u);
	}
	return ans;
}
void init()
{
	for(int i=1;i<=n;i++)
	{
		g[i].clear();
	}
	memset(d,0,sizeof(d));
	memset(val,0,sizeof(val));
	ans=0;
	maxdepth=-1;
	memset(used,0,sizeof(used));
}
bool cmp(ll x,ll y)
{
	return sz[x]>sz[y];
}
void dfs2(ll u,ll fa)
{
	ll sumsz=0;
	sort(g[u].begin(),g[u].end(),cmp);
	if(g[u].size()==1)
	{
		val[g[u][0]]=val[u]-1;
		dfs2(g[u][0],u);
	}
	else
	{
		for(int i=0;i<g[u].size();i++)
		{
			sumsz+=sz[g[u][i]];
		}
		for(int i=0;i<g[u].size();i++)
		{
			val[g[u][i]]=val[u]-sumsz+sz[g[u][i]]-1;
			sumsz-=sz[g[u][i]];
			dfs2(g[u][i],u);
		}
	}
	
}

void dfs3(ll u,ll fa)
{
	bool ok=1;
	ll maxn=0;
	for(int i=0;i<g[u].size();i++)
	{
		ll v=g[u][i];
		if(g[v].size()!=0)
		{
			ok=0;
		}
		if(g[v].size()!=0)ans+=sz[v];
		maxn=max(maxn,sz[v]);
		dfs3(v,u);
	}
	if(u==1){//cout<<maxn;
		ans+=maxn+1;
	}
	if(ok==1&&g[u].size())
	{
		ans++;
		//cout<<u;
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		init();
		ll maxn=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			cin>>b[i];
			g[b[i]].push_back(i);
		}
		sz[1]=fz(1,0);
		for(int i=1;i<=n;i++)
		{
			sz[i]=fz(i,b[i]);
			//cout<<sz[i]<<" ";	
		}
		//cout<<endl;
		d[1]=0;
		dfs(1,0);
		for(int i=1;i<=n;i++)
		{
			//cout<<d[i]<<" ";
			maxdepth=max(maxdepth,d[i]);
			
		}
		//cout<<"\n";
		val[1]=n-1;
		dfs2(1,0);
		
		for(int i=1;i<=n;i++)
		{
			//cout<<val[i]<<" ";
			if(val[i]==sz[i]-1)ans+=sz[i];
		}
		maxn=ans;
		memset(val,0,sizeof(val));
		//val[1]=g[1].size();
		ans=0;
		dfs3(1,0);
		cout<<maxn<<"\n";
	}
	
	return 0;
} 
/*5
13 12
1 1 3 4 5 5 7 7 9 9 6 12
13 12
1 2 2 2 3 5 4 4 3 4 3 4
13 12
1 1 2 2 3 3 4 1 9 10 1 12
13 12
1 2 1 3 3 6 6 7 8 9 10 10
13 12
1 1 2 2 5 4 6 6 8 9 9 12
5
40 39
1 1 3 2 5 6 7 6 7 8 11 11 12 14 14 12 16 18 18 10 19 22 21 23 24 25 26 28 29 30 29 31 33 32 34 35 37 38 37
40 39
1 2 2 3 3 3 3 3 3 6 5 5 7 8 7 11 14 11 11 11 11 15 21 23 22 19 22 23 23 20 18 23 19 21 23 19 19 19 22
40 39
1 1 2 2 3 3 4 4 9 10 11 4 13 14 14 5 17 17 19 20 19 19 23 6 25 25 25 27 28 29 29 7 33 34 34 34 37 36 37
40 39
1 2 3 3 2 6 4 4 3 10 9 10 5 8 6 13 15 9 14 7 18 22 16 8 18 8 19 17 16 26 14 8 18 26 29 25 33 24 26
40 39
1 1 2 4 1 4 1 7 5 10 5 11 6 12 5 15 3 16 19 18 2 20 6 23 24 26 3 28 12 29 30 31 9 32 3 34 33 37 5

*/
