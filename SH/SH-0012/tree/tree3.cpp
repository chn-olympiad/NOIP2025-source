#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8005,inf=1e10;
typedef vector<vector<int>> vi;
int n,m,p[N],sz[N],stk[N];
vi f[N];
vector<int>g[N];
vi mrg(vi a,vi b)
{
	int l1=a.size()-1,l2=b.size()-1,l3=l1+l2;
	vi c(l3+1,vector<int>(l3+1,-inf));
	for(int i=0;i<=l1;i++)for(int j=0;j<=l1;j++)for(int k=0;k<=l2;k++)for(int l=0;l<=l2;l++)c[max(i,k)][j+l]=max(c[max(i,k)][j+l],a[i][j]+b[k][l]);
	return c;
}
vi solve(int l,int r)
{
	if(l==r)return f[stk[l]];
	int mid=(l+r)/2;
	return mrg(solve(l,mid),solve(mid+1,r));
}
void dfs(int u)
{
	f[u]=vi(2,vector<int>(2,-inf));
	f[u][0][1]=0;
	sz[u]=1;
	for(int v:g[u])
	{
		dfs(v);
		sz[u]+=sz[v];
	}
	int cnt=1;
	stk[1]=u;
	for(int v:g[u])stk[++cnt]=v;
	f[u]=solve(1,cnt);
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
