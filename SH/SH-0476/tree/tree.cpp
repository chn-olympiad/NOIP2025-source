#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
vector<int> g[8010];
int v[8010],ans,n,now;
int solve(int x)
{
	int nnow = 1 << v[x];
	for(int i = 0;i < g[x].size();i++) 
	{
		int y = g[x][i];
		nnow |= solve(y);
	}
	for(int i = 0;i <= n;i++) if(!(nnow & (1 << i)))
	{
		now += i;
		break;
	}
	if(x == 1)
	{
		ans = max(ans,now);
		now = 0;
	}
	return nnow;
}
void dfs(int x,int ma,bool flag)
{
	for(int i = 0;i <= ma;i++)
	{
		v[x] = i;
		for(int j = 0;j < g[x].size();j++)
		{
			int y = g[x][j];
			dfs(y,v[x] - 1,(j == g[x].size()) - 1);
		}
		if(flag && !g[x].size()) solve(1);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin >> t;
	while(t--)
	{
		int m;
		cin >> n >> m;
		for(int i = 2;i <= n;i++)
		{
			int f;
			cin >> f;
			g[f].push_back(i);
		}
		dfs(1,n,true);
		cout << ans << endl;
	}
	return 0;
}
