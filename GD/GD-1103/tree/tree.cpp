#include <bits/stdc++.h>
using namespace std;
const int N = 8020;
int t = 0, n, m, fa[N], deep[N], a[N], son[N], size[N];
long long ans;
vector<int> g[N];
int dfs1(int now)
{
	int p = deep[now];
	size[now] = 1;
	for(auto i:g[now])
	{
		deep[i] = deep[now]+1;
		int tk = dfs1(i);
		size[now] += size[i];
		if(tk > p || (tk == p && size[i] > size[son[now]]))
			son[now] = i, p = tk;
	}
	return p;
}
int dfs2(int now, int hg)
{
	if(now == 0)
		return 0;
	int sum = dfs2(son[now], hg);
	sum += deep[now]-hg;
	for(auto i:g[now])
	{
		if(i != son[now])
		{
			int temp = max(size[i]*(deep[now]-hg), dfs2(i, deep[now]));
			sum += temp;
		}
	}
	return sum;
}
int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &t);
	deep[1] = 1;
	while(t--)
	{
		scanf("%d%d", &n, &m);
		for(int i = 1; i <= n; i++)
			g[i].clear(), son[i] = 0;
		for(int i = 2; i <= n; i++)
		{
			scanf("%d", &fa[i]);
			g[fa[i]].push_back(i);
		}
		dfs1(1);
		printf("%d\n", dfs2(1, 0));
	}
	return 0;
}
