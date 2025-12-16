#include <bits/stdc++.h>
#define int long long
using namespace std;
bool st;
const int N = 8005;
int n,m;
vector<int> g[N];
namespace sub1{
	const int N = 365;
	int f[N][N][N],sz[N],tmp1[N],tmp2[N],tmp[N][N];
	void dfs(int u)
	{
		for(int i = 0;i<=n;i++)
			for(int j = 0;j<=n;j++)
				f[u][i][j] = -2e18;
		f[u][0][1] = 0;
		sz[u] = 1;
		for(auto v:g[u])
		{
			dfs(v);
			for(int i = 0;i<=sz[u]+sz[v];i++)
			{
				tmp1[i] = tmp2[i] = -2e18;
				for(int j = 0;j<=sz[u]+sz[v];j++)
					tmp[i][j] = -2e18;
			}
			for(int i = 0;i<=sz[u]+sz[v];i++)
			{
				for(int j = 0;j<=sz[u];j++)
					tmp1[j] = max(tmp1[j],f[u][i][j]);
				for(int j = 0;j<=sz[v];j++)
					tmp2[j] = max(tmp2[j],f[v][i][j]);
				for(int j = 0;j<=sz[u];j++)
					for(int k = 0;k<=sz[v];k++)
						tmp[i][j+k] = max({tmp[i][j+k],tmp1[j]+f[v][i][k],tmp2[k]+f[u][i][j]});
			}
			sz[u]+=sz[v];
			for(int i = 0;i<=sz[u];i++)
				for(int j = 0;j<=sz[u]+sz[v];j++)
					f[u][i][j] = tmp[i][j];
		}
		for(int i = 0;i<=sz[u];i++)
			for(int j = 1;j<=sz[u];j++)
				f[u][i+1][j-1] = max(f[u][i+1][j-1],f[u][i][j]);
		for(int i = 0;i<=sz[u];i++)
			for(int j = 0;j<=sz[u];j++)
			{
				f[u][i][j]+=i;
//				if(f[u][i][j]>=0) cout<<u<<' '<<i<<' '<<j<<":"<<f[u][i][j]<<'\n';
			}
	}
	inline void main()
	{
		dfs(1);
		int ans = 0;
		for(int i = 0;i<=n;i++)
			for(int j = 0;j<=n;j++)
				ans = max(ans,f[1][i][j]);
		cout<<ans<<'\n';
	}
}
bool en;
inline void solve()
{
	cin>>n>>m;
	for(int i = 1;i<=n;i++) g[i].clear();
	for(int i = 2,x;i<=n;i++)
		cin>>x,g[x].push_back(i);
	if(n<=360) sub1::main();
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cerr<<(&st-&en)/1024/1024<<'\n';
	int T;cin>>T;
	while(T--) solve();
	return 0;
}

