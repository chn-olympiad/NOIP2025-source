#include <iostream>
#include <cstdio>
#include <vector>
#define ll long long
using namespace std;
int t, n, m, tu, depth=0;
int core[8010], fa[8010], dfn[8010], tolef[8010];
ll ans=0;

vector<int> G[8010];

void init()
{
	ans=0;
	for (int i=1;i<=n;i++)
	{
		core[i]=fa[i]=dfn[i]=tolef[i]=0;
		G[i].clear();
	}
}

void dfstree(int u, int dep)
{
	int vo=1;
	for (int i=0;i<G[u].size();i++)
	{
		vo=0;
		dfstree(G[u][i], dep+1);
		tolef[u]=max(tolef[u], tolef[G[u][i]]+1);
	}
	if (vo)
	{
		depth=max(depth, dep);
		tolef[u]=1;
	}
	dfn[u]=dep;
}

void getdis(int u, int ld, int md)
{
	//cout << u << ' ' << ld << ' ' << md << endl;
	for (int i=0;i<G[u].size();i++)
	{
		if (core[G[u][i]]) getdis(G[u][i], 0, 0);
		else getdis(G[u][i], ld+1, dfn[u]);
	}
	if (ld!=0)
	{
		ans+=tolef[u];
		//cout << tolef[u] << endl;
		if (ld<md)
		{
			ans+=md-ld;
		}
	}
}

void findfa(int u)
{
	core[u]=1;
	ans+=dfn[u];
	//cout << ans << endl;
	if (fa[u])
		findfa(fa[u]);
}

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &t);
	while (t--)
	{
		scanf("%d%d", &n, &m);
		init();
		for (int i=2;i<=n;i++)
		{
			scanf("%d", &tu);
			fa[i]=tu;
			G[tu].push_back(i);
		}
		dfstree(1, 1);
		for (int i=2;i<=n;i++)
		{
			if (dfn[i]==depth)
			{
				core[i]=1;
				findfa(i);
				break;
			}
			//cout << ans << endl;
		}
		getdis(1, 0, 0);
		printf("%lld\n", ans);
		//for (int i=1;i<=n;i++)
		//	cout << core[i] << endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
