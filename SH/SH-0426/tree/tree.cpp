#include<bits/stdc++.h>
using namespace std;

int n,m,ans;
vector<int> g[110];
int p[100];
int s[110] = {};
int st[110];

int cal(int u,int pa)
{
	int res = 0;
	st[u] ^= (1 << s[u]);
	for(int i = 0;i < g[u].size();i++)
	{
		int v = g[u][i];
		if(v == pa)continue;
		res += cal(v,u);
		st[u] |= st[v];
	}
	for(int i = 0;i <= 6;i++)
		if((st[u] & (1 << i))== 0)
			return res + i;
}

void dfs(int step)
{
	if(step > n)
	{
		memset(st,0,sizeof(st));
		ans = max(ans,cal(1,0));
		return;
	}
	for(int i = 0;i < n;i++)
	{
		s[step] = i;
		dfs(step + 1);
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
		cin >> n >> m;
		for(int i = 2;i <= n;i++)cin >> p[i];
		for(int i = 1;i <= n;i++)g[i].clear();
		for(int i = 2;i <= n;i++)
		{
			g[i].push_back(p[i]);
			g[p[i]].push_back(i);
		}
		dfs(1);
		cout << ans << "\n";
	}
	return 0;
}
