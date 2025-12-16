#include<bits/stdc++.h>
using namespace std;
int t;
int dep[8005],fa[8005];
vector<int> a[8005];
void dfs(int u,int fat)
{
	dep[u] = dep[fat] + 1;
	for(int i = 0,i < a[u].size(); i++)
	{
		int v = a[u][i];
		if(v == fat)
			continue;
		dfs(v,u);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> t;
	while(t--)
	{
		int n,m;
		cin >> n >> m;
		memset(dep,0,sizeof(dep));
		for(int i = 1; i < n; i++)
		{
			int x;
			cin >> x;
			fa[i] = x;
			a[i].push_back(x);
			a[x].push_back(i);
		}
		dep[0] = -1;
		dfs(1,0);
	}
	return 0;
}
