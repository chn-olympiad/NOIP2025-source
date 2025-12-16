#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int mod=998244353;
const int maxn=1e3+10;
int n,h,a[maxn],ans;
int hve[15][15];
vector<int> g[maxn];
int dfs2(int u)
{
	int res=0;
	for (auto v:g[u])
	{
		res+=dfs2(v);
		for (int j=0;j<n;j++)
		{
			hve[u][j]|=hve[v][j];
		} 
	}
	hve[u][a[u]]|=1;
	for (int i=0;i<n;i++) 
	{
		if (!hve[u][i])
		{
			res+=i;
			break;
		}
	}
	return res;
}
void dfs(int k)
{
	if (k==n+1)
	{
		memset(hve,0,sizeof hve);
		ans=max(ans,dfs2(1));
		return ;
	}
	for (int i=0;i<n;i++)
	{
		a[k]=i;
		dfs(k+1);
	}
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int T;
	cin>>T;
	while (T--)
	{
		cin>>n>>h;
		ans=0;
		for (int i=1;i<=n;i++) g[i].clear();
		for (int i=2,u;i<=n;i++)
		{
			cin>>u;
			g[u].push_back(i);
		}
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
