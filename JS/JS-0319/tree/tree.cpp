#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,ans;
vector<int> G[100005];
int a[1000005],mx[100005],vis[100005];
void dfs_1(int u,int fa)
{
	vis[a[u]]++;
	for(auto &&v : G[u])
	{
		if(v == fa)
			continue;
		dfs_1(v,u);
	}
	for(int i = 0;i <= n;i++)
		if(!vis[i])
			mx[u] = i;
}
void dfs(int i)
{
	if(i == n + 1)
	{
		dfs_1(1,-1);
		int sum = 0;
		for(int i = 1;i <= n;i++)
			sum += mx[i];
		ans = max(ans,sum);
		return;
	}
	for(int u = 0;u <= n;u++)
	{
		a[i] = u;
		dfs(i + 1);
	}
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin >> T;
	while(T--)
	{
		cin >> n >> m ;
		for(int i = 2;i <= n;i++)
		{
			int u;
			cin >> u ;
			G[u].push_back(i);
			G[i].push_back(u);
		}
		dfs(1);
		cout << ans << endl ;
	}
	return 0;
}