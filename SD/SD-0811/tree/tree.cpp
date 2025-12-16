#include<bits/stdc++.h>
using namespace std;
int f[4005],ans,c[4005],sz[4005],eop,dep[4005],ee[4005];
bitset<13> a[15];
vector<int> g[4005];
int n,m;
int sol(int u,int fa)
{
	int res=0;
	a[u]|=(1<<c[u]);
	for(int v:g[u])
	{
		if(v!=fa)
		{
			res+=sol(v,u);
			a[u]|=a[v];
		}
	}	
	int p=(~a[u])._Find_first();
	res+=p;
//	cout<<u<<" "<<p<<" "<<res<<"\n";
	return res;
}
void dfs(int x)
{
	if(x>n)
	{
		int o=sol(1,0);
		ans=max(ans,o);
//		if(o==21)
//		{	for(int i=1;i<=n;i++)
//				cout<<c[i]<<" ";
//			cout<<"\n";
//		}
		for(int i=1;i<=n;i++)
			a[i].reset();
		return ;
	}
	for(int i=c[f[x]]-1;i>=0;i--)
	{
		c[x]=i;
		dfs(x+1);
	}
//	c[1]=2,c[2]=1,c[3]=4,c[4]=0,c[5]=3;
//	cout<<sol(1,0);
}
void dfs1(int u,int fa)
{
	sz[u]=1;
	dep[u]=dep[fa]+1;
	for(int v:g[u])
	{
		if(v==fa)
			continue;
		dfs1(v,u);
		sz[u]+=sz[v];
	}
	if(u!=1)
		eop=max(eop,sz[u]);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int t;
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		ans=0;
		int cnt1=0;
		for(int i=1;i<=n;i++)
			g[i].clear(),ee[i]=0;
		c[0]=n;
		for(int i=2;i<=n;i++)
		{
			cin>>f[i];
			cnt1+=(f[i]==1);
			g[i].push_back(f[i]);
			g[f[i]].push_back(i); 
			ee[f[i]]++; 
		}
		if(n<=10)
		{
			dfs(1);
			cout<<ans<<"\n";
		}
		else
		{
			eop=0;
			dfs1(1,0);
//			cout<<eop<<"\n";
			ans=cnt1+n+eop;
//			cout<<dep[2];
			for(int i=1;i<=n;i++)
				if(f[i]==1&&!ee[i])
					ans--;
			cout<<ans<<"\n";
		}
	}
	return 0;
}
