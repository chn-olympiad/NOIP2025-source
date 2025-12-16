#include<bits/stdc++.h>
#define MX 1000000
using namespace std;
int p[MX + 10],n,m,T,deep[MX + 10],head[MX + 10],cnt,sz[MX + 10],ans;
struct edge
{
	int to,next;
}e[MX + 10];
void addedge(int u,int v)
{
	e[cnt].to = v;
	e[cnt].next = head[u];
	head[u] = cnt++;
}
void dfs(int x)
{
	deep[x] = deep[p[x]] + 1;//计算深度
	sz[x] = 1;
	for (int i = head[x];~i;i = e[i].next)
	{
		dfs(e[i].to);
		sz[x] += sz[e[i].to];
	}
}
void dfs2(int x)
{
	ans += max(sz[x],deep[x]);
	for (int i = head[x];~i;i = e[i].next)
	{
		dfs2(e[i].to);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> T;
	while (T--)
	{
		cin >> n >> m;
		ans = cnt = 0;
		deep[0] = -1;
		for (int i = 1;i <= n;i++)
		{
			e[i].next = head[i] = -1;//初始化 
			deep[i] = sz[i] = 0;
		}
		for (int i = 2;i <= n;i++)
		{
			cin >> p[i];
			addedge(p[i],i);//从父节点到子节点的一条边 
		}
		dfs(1);
		dfs2(1);
		if (m == 1)
		{
			cout << n + 1 << '\n';
			continue;
		}
		cout << ans << '\n';
	}
	return 0;
}
