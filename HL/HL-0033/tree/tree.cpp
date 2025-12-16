#include<bits/stdc++.h>
using namespace std;
int T,n,m,mx,fa[8010],qz[8010],mex[8010];
vector<int> g[8010];
void check(int u,int fa)
{
	if(g[u].size() == 0)
	{
		mex[u] = 1;
		return;
	}
	int now = 0;
	for(int i = 0;i < g[u].size();i++)
	{
		int v = g[u][i];
		if(v == fa) continue;
		check(v,u);
		now = max(now,mex[v]);
	}
	now++;
	mex[u] = now;
	return;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> T;
	while(T--)
	{
		cin >> n >> m;
		for(int i = 2;i <= n;i++)
		{
			cin >> fa[i];
			g[i].push_back(fa[i]);
			g[fa[i]].push_back(i);
		}
		check(1,0);
		int sum = 0;
		for(int i = 1;i <= n;i++)
			sum += mex[i];
		cout << sum << "\n";
	}
	return 0;
}
