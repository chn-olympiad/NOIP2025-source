#include<bits/stdc++.h>
using namespace std;
const int N=8e3+10;

int T;
int n, m;
vector<int> g[N];
int f[N][N], Maxf[N];
int Size[N], High[N];
void dfs(int u)
{
	Size[u]=1;
	for(int v : g[u])
	{
		dfs(v);
		Size[u]+=Size[v], High[u]=max(High[u], High[v]+1);
	}
	if(Size[u]==1)
		return f[u][0]=1, Maxf[u]=1, void();
	for(int v : g[u])
		f[u][0]+=Maxf[v];
	f[u][0]++;
	Maxf[u]=f[u][0];
	if(High[u]==1)
	{
		for(int j=1;j<Size[u];j++)
			f[u][j]=Size[u]+1;
		Maxf[u]=Size[u]+1;
		return ;
	}
	for(int j=1;j<Size[u];j++)
	{
		int Min=0x7f7f7f7f;
		for(int v : g[u])
			f[u][j]+=Maxf[v], Min=min(Min, Maxf[v]-f[v][j-1]);
		f[u][j]+=j+1-Min;
		Maxf[u]=max(Maxf[u], f[u][j]);
	}
	
}
void init()
{
	memset(f, 0, sizeof(f));
	memset(Maxf, 0, sizeof(Maxf));
	for(int i=1;i<=n;i++)
		g[i].clear();
}
int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &T);
	while(T--)
	{
		scanf("%d%d", &n, &m);
		for(int i=2, x;i<=n;i++)
		{
			scanf("%d", &x);
			g[x].push_back(i);
		}
		dfs(1);
		printf("%d\n", Maxf[1]);
		init();
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
