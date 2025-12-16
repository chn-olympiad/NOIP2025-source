#include<bits/stdc++.h>
using namespace std;
#define sz(v) (int)((v).size())
#define ALL(v) (v).begin(),(v).end()
#define rALL(v) (v).rbegin(),(v).rend()
#define srt(v) sort(ALL(v))
#define rev(v) reverse(ALL(v))
#define rsrt(v) sort(rALL(v))
#define uni(v) (v).resize(unique(ALL(v))-(v).begin())
#define lb(v,x) (int)(lower_bound(ALL(v),(x))-(v).begin())
#define ub(v,x) (int)(upper_bound(ALL(v),(x))-(v).begin())
#define inf 0x3f3f3f3f
#define pb emplace_back
using ll=long long;
using i128=__int128;
using pii=pair<int,int>;
using ld=long double;
int n,m;
int p[8008];
vector<int> G[8008];
int in[8008],out[8008],dfn;
int bfn[8008],tot;
int dep[8008];
void dfs(int u)
{
	in[u]=++dfn;
	for(auto v:G[u])
	{
		dep[v]=dep[u]+1;
		dfs(v);
	}
	out[u]=dfn;
}
int f[808][8008];
int g[808][8008];
vector<int> dp[8008];
int tag[8008];
void solve()
{
	cin>>n>>m;
	memset(f,0,sizeof(f));
	memset(g,0,sizeof(g));
	for(int i=1;i<=n;i++)
		G[i].clear();
	for(int i=2;i<=n;i++)
		cin>>p[i];
	dfn=0;
	for(int i=2;i<=n;i++)
		G[p[i]].pb(i);
	dfs(1);
	int hd=1;
	bfn[1]=tot=1;
	while(hd<=tot)
	{
		int u=bfn[hd++];
		for(auto v:G[u])
			bfn[++tot]=v;
	}
	for(int j=m+1;j>=1;j--)
	{
		for(int i=1;i<=n;i++)
		{
			tag[i]=0;
			dp[i].clear();
		}
		for(int i=n;i>=1;i--)
		{
			int u=bfn[i];
			int sum=j;
			for(auto v:G[u])
				sum+=f[j][v];
			f[j][u]=sum;
			for(auto v:G[u])
			{
				tag[v]+=sum-f[j][v];
				if(sz(dp[u])<sz(dp[v]))
				{
					swap(dp[u],dp[v]);
					swap(tag[u],tag[v]);
				}
				for(int d=0;d<sz(dp[v]);d++)
					dp[u][sz(dp[u])-sz(dp[v])+d]=max(dp[u][sz(dp[u])-sz(dp[v])+d],dp[v][d]+tag[v]-tag[u]);
			}
			dp[u].pb(g[j+1][u]-tag[u]);
			if(sz(dp[u])>j) f[j][u]=max(f[j][u],tag[u]+dp[u][sz(dp[u])-j-1]);
		}
		for(int i=n;i>=1;i--)
		{
			int u=bfn[i];
			g[j][u]=j;
			int mx=0;
			for(auto v:G[u])
			{
				g[j][u]+=f[j][v];
				mx=max(mx,g[j+1][v]-f[j][v]);
			}
			g[j][u]+=mx;
		}
	}
	cout<<g[1][1]<<'\n';
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int t;
	cin>>t;
	while(t--)
		solve();
	return 0;
}