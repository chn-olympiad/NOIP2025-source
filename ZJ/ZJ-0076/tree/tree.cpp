#include<bits/stdc++.h>
using namespace std;
#define FIO(s) freopen(s".in","r",stdin),freopen(s".out","w",stdout)
const int _=8008;
int T,n,m,ans,fa[_],f[22][1<<20],mex[1<<20],g[1<<20];
vector<int>e[_];
inline void dfs(int u)
{	for(int i=0;i<n;i++)	f[u][1<<i]=(i==0);
	for(int i=0,SZ=e[u].size(),v;i<SZ;i++)
	{	v=e[u][i],dfs(v);
		for(int j=1;j<(1<<n);j++)	g[j]=-1;
		for(int k=1;k<(1<<n);k++)	if(f[v][k]!=-1)	for(int j=1;j<(1<<n);j++)	if(f[u][j]!=-1)		g[k|j]=max(g[k|j],f[v][k]+f[u][j]-mex[j]+mex[k|j]);
		for(int j=1;j<(1<<n);j++)	f[u][j]=g[j];
	}
}
signed main()
{	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	FIO("tree");
	cin>>T;
	for(int i=1;i<(1<<20);i++)	for(int j=0;j<=20;j++)	if(((i>>j)&1)==0)
	{	mex[i]=j;
		break;
	}
	memset(f,-1,sizeof f);
	while(T--)
	{	cin>>n>>m,ans=0;
		for(int i=2;i<=n;i++)	cin>>fa[i],e[fa[i]].push_back(i);
		if(m<=1)
		{	cout<<n<<'\n';
			continue;
		}
		dfs(1);
		for(int i=1;i<(1<<m);i++)	ans=max(ans,f[1][i]);
		cout<<ans<<'\n';
		for(int i=1;i<=n;i++)	for(int j=0;j<(1<<n);j++)	f[i][j]=-1;
		for(int i=1;i<=n;i++)	e[i].clear();
	}
	return 0;
}
