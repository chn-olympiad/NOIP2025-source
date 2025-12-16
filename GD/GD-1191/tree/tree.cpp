#include <bits/stdc++.h>
#define int long long
using namespace std;
vector<int> to[8005];
int T,n,m,ans,tot,dis[8005]={0,4,3,1,2,0,1,0};
bool b[15][15];
int dfs(int);
void Chose(int p)
{
	if(p>n)
	{
		memset(b,0,sizeof(b));
		tot=0;
		dfs(1);
		ans=max(ans,tot);
	}
	else
	for(int i=0;i<n;i++)
	{
		dis[p]=i;
		Chose(p+1);
	}
}
int dfs(int u)
{
	b[u][dis[u]]=true;
	for(int v:to[u])
	{
		dfs(v);
		for(int j=0;j<n;j++)
			b[u][j]=b[u][j] or b[v][j];
	}
	int res=0;
	while(b[u][res])res++;
	tot+=res;
	return res;
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--)
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			to[i].clear();
		for(int v=2;v<=n;v++)
		{
			int u;cin>>u;
			to[u].push_back(v);
		}
		Chose(1);
		cout<<ans<<'\n';
	}
	return 0;
}
