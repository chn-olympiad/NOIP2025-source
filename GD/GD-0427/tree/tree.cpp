#include <bits/stdc++.h>
using namespace std;
int t;
int n, m, dep[8005], maxdep[8005], maxsz[8005],sz[8005], fa[8005], vis[8005], heav[8005];
vector<int> g[8005];
int timme, top[8005], dfn[8005], rk[8005];

long long ans;
void init()
{
	for(int i = 1; i <= 8000; i++) dep[i] = maxdep[i] = sz[i] = maxsz[i] = fa[i] = vis[i] = 0;
	for(int i = 1; i <= 8000; i++) g[i].clear();
	ans = 0; 
}
void dfs(int u, int faa)
{
	dep[u] = dep[faa] + 1;
	maxdep[u] = dep[u];
	sz[u] = 1;
	for(int v : g[u])
	{
		if(v == faa) continue;
		dfs(v,u);
		sz[u] += sz[v];
		if(sz[v] > maxsz[u])maxsz[u] = max(maxsz[u],sz[v]), heav[u] = v;
		maxdep[u] = max(maxdep[u],maxdep[v]);
	//	cout << u << " " << v << " " << sz[u] << " " << maxsz[u] << " " << maxdep[u] << "\n";
	}
}
void dfs2(int u, int tp)
{
	dfn[u] = ++timme;
	top[u] = tp;
	rk[timme] = u;
	for(int v: g[u])
	{
		if(v == fa[u] || v == heav[u]) continue;
		dfs2(v,v);
	}
 } 
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--)
	{
		init();
		scanf("%d%d",&n,&m);
		for(int i = 2; i <= n; i++)
		{
			int x;
			scanf("%d",&x);
			fa[i] = x;
			g[x].push_back(i);
		//	g[i].push_back(x); 
		}
		/*if(m==2)
		{
			printf("%d\n",n+1);
			continue;
		}*/
		dfs(1,0);
		dfs2(1,1);
		for(int i = 1; i <= n; i++)
		{
		
			if(dep[i] == maxdep[i]&&vis[fa[i]]) continue;
			else if(dep[i] == maxdep[i]&&!vis[fa[i]]) ans++, vis[fa[i]] = 1;
			else if(dep[i] == maxdep[i]-1) ans += sz[i];
			else ans += maxsz[i]+1;
			
		//	cout << i << " " <<dep[i]<<" "<<maxdep[i]<<" "<< ans << "\n";
			
		}
		printf("%lld\n",ans);
	}
}
