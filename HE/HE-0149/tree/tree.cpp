#include<bits/stdc++.h>
#define int long long
using namespace std;
int n, m, t, fa[100000], vis[100000];
int head[100000], tot, tree[100000], ans, tree2[100000];
int tr[1000000];
struct node
{
	int to, next;
}e[100000];
void add(int u,int v)
{
	e[++tot].to = v;
	e[tot].next = head[u];
	head[u] = tot;
}
void dfs(int u,int qwq,int fa)
{
	int s = 0;
	if(head[u] == 0)
	{
		if(qwq == 0) tree2[u] += 1;
		tree[u] = qwq;
		return;
	}
	for(int i=head[u];i;i=e[i].next)
	{
		int v = e[i].to;
		dfs(v,s++,u);
		tree[u] = max(tree[u],tree[v]+1);
	}
	tree2[u] += tree[u]; 
}
int dfs2(int u)
{
	int s = 0, ma=-1, w;
	if(head[u] == 0)
	{
		return 1;
	}
	for(int i=head[u];i;i=e[i].next)
	{
		int v = e[i].to;
		s += dfs2(v);
		if(ma < tree2[v])
		{
			ma = tree2[v];
			w = v;
		}
	}
	ans += s+tree2[w];
//	ans += s+1;
//	cout << "uu " << u << " " << ma << "\n"; 
	return s+1;
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> t;
	while(t--)
	{
		memset(head,0,sizeof(head));
		memset(tree,0,sizeof(tree));
		memset(tree2,0,sizeof(tree2));
//		memset(vis,0,sizeof(vis));
		tot = 0, ans = 0;
		cin >> n >> m;
		for(int i=2;i<=n;i++)
		{
			cin >> fa[i];
			add(fa[i],i);
		}
		dfs(1,0,1);
		dfs2(1);
		cout << ans << "\n";
	}
	return 0;
}
