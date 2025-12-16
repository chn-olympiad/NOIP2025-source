//T3 »áÓ®Âð 
#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
#define pii pair<int,int>
#define fi first
#define se second
const int N=8e3+10;
const int P=1e9+7;

int n,m,cases,cnt;
int dep[N],p[N],sz[N],g[N],hs[N];
vector<int> son[N],hvl[N];

void pushup(int u,int x)
{
	sz[u]-=x;
	if(u!=1)pushup(p[u],x);
}
void back(int st,int u)
{
	g[st]+=sz[u];
	if(u!=st)back(st,p[u]);
}
void dfs(int u)
{
	sz[u]=1;
	dep[u]=dep[p[u]]+1;
	for(auto v:son[u])
	{
		dfs(v);
		sz[u]+=sz[v];
	}
}
void dfs2(int st,int u,int id)
{
	for(auto v:son[u])if(sz[v]>sz[hs[u]])hs[u]=v;
	for(auto v:son[u])
		if(v!=hs[u])
		{
			dfs2(v,v,++cnt);
			if((dep[v]-dep[1])*sz[v]<g[v])
			{
				pushup(u,sz[v]);
				g[st]+=g[v];
			}
		}
	if(hs[u]!=0)
	{
		hvl[id].pb(hs[u]);
		dfs2(st,hs[u],id);
	}
	else back(st,u);
}


void solve()
{
	cin>>n>>m;
	cnt=1;
	for(int i=1;i<=n;i++)
	{
		son[i].clear();
		hvl[i].clear();
		sz[i]=g[i]=hs[i]=0;
	}
	for(int i=2;i<=n;i++)cin>>p[i],son[p[i]].pb(i);
	dfs(1);
	dfs2(1,1,1);
	int ans=g[1];
	cout<<ans<<'\n';
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>cases;
	while(cases--)solve();
	return 0;
}

