#include <bits/stdc++.h>
using namespace std;
const int N=8005;

int G, n, m, u1, f[25][270000], ans=0;
vector<int> a[N];
void dfs(int u, int fa)
{
//	f[u][0]=1;
	for (int i=0; i<a[u].size(); i++)
	{
		int v=a[u][i];
		if (v==fa) continue;
		dfs(v, u);
		
		for (int k=0; k<(1<<n); k++)
			for (int j=0; j<(1<<n); j++)
				f[u][j|k]=max(f[u][j|k], f[u][k]+f[v][j]);
		for (int k=1; k<=n; k++) f[u][(1<<k)-1]+=k; 
	}
}
int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &G);
	while (G--)
	{
		memset(f, 0, sizeof f);
		ans=0;
		
		scanf("%d%d", &n, &m);
		for (int i=2; i<=n; i++)
		{
			scanf("%d", &u1);
			a[i].push_back(u1), a[u1].push_back(i);
		}
		dfs(1, 0);
		
		for (int k=0; k<(1<<n); k++) ans=max(ans, f[1][k]);
		printf("%d\n", ans);
	}
	return 0;
} 
/*
2
5 2
1 1 2 2

*/
