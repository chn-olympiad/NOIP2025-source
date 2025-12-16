#include<bits/stdc++.h>
using namespace std;
const int N=8e3+10;
int n;
vector<int> g[N];
int dep[N]; 
int a[N];
int b[N]; 
int dfn[N];
int rnk[N];
int siz[N];
int idx; 
void dfs(int u,int fa)
{
	dfn[u]=++idx;
	rnk[idx]=u;
	siz[u]=1;
	for(auto v:g[u])
	{
		if(v==fa) continue;
		dfs(v,u);
		siz[u]+=siz[v];
	}
}
void dfs2(int u,int fa)
{
	for(auto v:g[u])
	{
		if(v==fa) continue;
		dfs2(v,u);
	}
	for(int i=0;i<=n+1;i++) b[i]=0;
	for(int i=dfn[u]+1;i<=dfn[u]+siz[u]-1;i++)
	{
		b[a[rnk[i]]]++;
	}
	for(int i=0;i<=n+1;i++) if(b[i]==0) {a[u]=i;break;}
}
int res;
int c[N];
int ans; 
void dfs3(int u,int fa)
{
	for(auto v:g[u])
	{
		if(v==fa) continue;
		dfs3(v,u);
	}
	for(int i=0;i<=n+1;i++) b[i]=0;
	for(int i=dfn[u];i<=dfn[u]+siz[u]-1;i++)
	{
		b[c[rnk[i]]]++;
//		cerr<<c[rnk[i]]<<endl;
	}
	for(int i=0;i<=n+1;i++) if(b[i]==0) {res+=i;break;}
}
void dfs1(int x)
{
	if(x==n+1) 
	{
		res=0;
		dfs3(1,0);
//		cerr<<res<<endl;
		ans=max(res,ans);
		return ;
	}
	for(int i=0;i<=n;i++)
	{
		c[x]=i;
		dfs1(x+1); 
	}
}
void solve()
{
	for(int i=1;i<=n;i++) g[i].clear(),a[i]=c[i]=0;
	int m;
	cin>>n>>m;
	for(int i=2;i<=n;i++)
	{
		int x;
		cin>>x;
		g[x].push_back(i);
	}
	dfs(1,0);
	if(n>7)
	{
		
		dfs2(1,0);
		int ans=0;
		for(int i=1;i<=n;i++) ans+=a[i]+1;
		cout<<ans<<'\n';
	} 
	else
	{
		dfs1(1);
		cout<<ans<<'\n';
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0); 
	int T;
	cin>>T;
	while(T--) solve();
	return 0;
}

