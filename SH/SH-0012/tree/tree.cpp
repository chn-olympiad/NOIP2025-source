#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8005;
int n,m,p[N],f[365][365][365],h[365][365],sz[365];
vector<int>g[N];
void dfs(int u)
{
	f[u][0][1]=0;
	sz[u]=1;
	for(int v:g[u])
	{
		dfs(v);
		for(int i=0;i<=sz[u];i++)for(int j=0;j<=sz[u];j++)h[i][j]=f[u][i][j];
		memset(f[u],-0x3f,sizeof(f[u]));
		for(int a=sz[u];~a;a--)for(int b=sz[u];~b;b--)for(int j=0;j<=sz[v];j++)for(int k=0;k<=sz[v];k++)
		{
			f[u][max(a,j)][b+k]=max(f[u][max(a,j)][b+k],h[a][b]+f[v][j][k]);
		}
		sz[u]+=sz[v];
	}
	for(int a=sz[u];~a;a--)for(int b=0;b<=sz[u];b++)
	{
		for(int i=1;i<=b&&a+i<=sz[u];i++)f[u][a+i][b-i]=max(f[u][a+i][b-i],f[u][a][b]);
	}
	for(int a=0;a<=sz[u];a++)for(int b=0;b<=sz[u];b++)f[u][a][b]+=a;
}
void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)g[i].clear();
	for(int i=2;i<=n;i++)
	{
		cin>>p[i];
		g[p[i]].push_back(i);
	}
	memset(f,-0x3f,sizeof(f));
	dfs(1);
	int ans=0;
	for(int i=0;i<=n;i++)for(int j=0;j<=n;j++)ans=max(ans,f[1][i][j]);
	cout<<ans<<endl;
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int T;cin>>T;
	while(T--)solve();
}
