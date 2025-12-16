#include<bits/stdc++.h>
using namespace std;
#define fi first
#define se second
#define mk make_pair
#define eb emplace_back
#define rep(i,l,r) for(int i=(l); i<=(r); ++i)
#define rep_(i,l,r) for(int i=(l); i>=(r); --i)
typedef unsigned U;
typedef long long lr;
typedef unsigned long long ull;
typedef pair<int,int> pii;
typedef vector<int> vi;
constexpr int inf32=0x3f3f3f3f,Inf32=0xc0c0c0c0;
constexpr lr inf64=0x3f3f3f3f3f3f3f3f,Inf64=0xc0c0c0c0c0c0c0c0;
template<typename T>T Max(T x,T y) { return x>y? x:y; }
template<typename T>T Min(T x,T y) { return x<y? x:y; }
constexpr int N=4040;
int n,m,sz[N],f[N][N],g[N][N],h[N][N]; vi v[N];
void dfs(int u)
{
	sz[u]=1;
	if(v[u].empty())
		{ f[u][1]=0,f[u][0]=1; return; }
	for(int to:v[u])
		dfs(to),sz[u]+=sz[to];
	g[0][0]=0; int mx=0,s=1;
	for(int to:v[u])
	{
		rep(k,0,sz[to])
			rep(i,0,mx)
				rep(j,0,s)
					h[Max(i,sz[to]-k)][j+k]=Max(h[Max(i,sz[to]-k)][j+k],g[i][j]+f[to][k]);
		mx=Max(mx,sz[to]),s+=sz[to];
		rep(i,0,mx)
			rep(j,0,s)
				g[i][j]=h[i][j],h[i][j]=Inf32;
	}
	rep(i,0,mx)
		rep(j,0,s)
			if(g[i][j]!=Inf32)
			{
				rep(k,0,j+1)
					f[u][i+j+1-k]=Max(f[u][i+j+1-k],g[i][j]+i+k);
				g[i][j]=Inf32;
			}
}
void Solve()
{
	cin>>n>>m;
	rep(i,1,n)
		v[i].clear();
	rep(i,2,n)
	{
		int x; cin>>x;
		v[x].eb(i);
	}
	rep(i,1,n)
		rep(j,0,n)
			f[i][j]=Inf32;
	rep(i,0,n)
		rep(j,0,n)
			g[i][j]=h[i][j]=Inf32;
	dfs(1);
	int ans=0;
	rep(i,0,n)
		ans=Max(ans,f[1][i]);
	cout<<ans<<'\n';
}
int main()
{
	assert(freopen("tree.in","r",stdin));
	assert(freopen("tree.out","w",stdout));
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int T; cin>>T;
	while(T--)
		Solve();
	return 0;
}