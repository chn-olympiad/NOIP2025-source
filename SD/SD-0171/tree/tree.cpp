#include<iostream>
#include<vector>
#define ll long long
#define pii pair<int,int>
#define fi first
#define se second
#define pb push_back
#define lb lower_bound
#define ub upper_bound
using namespace std;
const int N=370;
const int inf=1e9+1e7;
int n,m,res,f[N][N][N],t[N][N],g[N][N],s[N];
vector <int> e[N];
void dfs(int u)
{
	s[u]=1,f[u][0][1]=f[u][1][0]=0;
	for(int v:e[u])
	{
		dfs(v);
		for(int i=0;i<=s[u]+s[v];i++) for(int j=0;i+j<=s[u]+s[v];j++)
			t[i][j]=f[u][i][j],f[u][i][j]=g[i][j]=-inf;
		for(int i=0;i<=s[u];i++) for(int j=0;i+j<=s[u];j++) if(t[i][j]!=-inf)
			for(int k=0;k<=s[v];k++) for(int l=0;k+l<=s[v];l++)
			{
				int x=i,y=j,p=k,q=l,fw=t[i][j]+f[v][k][l];
				if(x>p) swap(x,p),swap(y,q);
				if(x==p) f[u][x][y+q]=max(f[u][x][y+q],fw);
				else g[p][y+q]=max(g[p][y+q],fw);
			}
		s[u]+=s[v];
		for(int i=0;i<=s[u];i++) for(int j=0;i+j<=s[u];j++)
			f[u][i][j]=max(f[u][i][j],g[i][j]),g[i+1][j-1]=max(g[i+1][j-1],g[i][j]); 
	}
	for(int i=0;i<=s[u];i++) for(int j=0;i+j<=s[u];j++) f[u][i][j]+=i;
}
void sol()
{
	cin>>n>>m,res=0;
	for(int i=1;i<=n;i++) e[i].clear();
	for(int i=2,x;i<=n;i++) cin>>x,e[x].pb(i);
	dfs(1);
	for(int i=0;i<=n;i++) for(int j=0;i+j<=n;j++) res=max(res,f[1][i][j]);
	cout<<res<<'\n';
}
int main()
{
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int TT; cin>>TT;
	while(TT--) sol();
	return 0;
}
