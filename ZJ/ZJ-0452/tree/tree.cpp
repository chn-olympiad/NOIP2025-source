#include<bits/stdc++.h>
using namespace std;

const int N = 8010, M = 2 * N;
typedef pair<int, int> PII;
int h[N], e[M], ne[M], idx;
int dep[N], siz[N], sdep[N], mex[N];
int f[N];
int n, m;
PII g[N][810];
int gs[N];

bool cmp(PII a, PII b)
{
	return a > b;
}
void add(int a, int b)
{
	e[idx] = b, ne[idx] = h[a], h[a] = idx ++;
}
void dfs(int u, int father)
{
	siz[u] = 1;
	sdep[u] = dep[u];
	dep[u] = dep[father] + 1;
	for(int i = h[u]; ~i; i = ne[i])
	{
		int j = e[i];
		if(j == father) continue;
		dfs(j, u);
		siz[u] += siz[j];
		sdep[u] = max(sdep[u], sdep[j]);
		g[u][++ gs[u]] = {siz[j], j};
	}
}
void dfs2(int u, int father)
{
	f[u] = mex[u] = 1;
	for(int i = 1; i <= gs[u]; i ++)
	{
		int j = g[u][i].second;
		dfs2(j, u);
//		cout << j << ':' << f[j] << ' ' << siz[j] << ' ' << mex[j] << endl;
		int f1 = f[u] + f[j] + dep[u] * max(0, mex[j] + 1 - mex[u]);
		int f2 = f[u] + dep[u] * siz[j];
//		cout << 'f' << f1 << ' ' << f2 << endl;
		if(f1 > f2) f[u] += f[j] + max(0, mex[j] + 1 - mex[u]), mex[u] = max(mex[u], mex[j] + 1);
		else f[u] += siz[j], mex[u] += siz[j];
//		cout << u << ':' << f[u] << ' ' << siz[u] << ' ' << mex[u] << endl;
	}
}
signed main()
{
freopen("tree.in", "r", stdin); //NO REPLACING!!!!!
freopen("tree.out", "w", stdout); //NO REPLACING!!!!!
	ios::sync_with_stdio(false);
	cin.tie(0);
	int t;
	cin >> t;
	while(t --)
	{
		memset(f, 0, sizeof f);
		memset(g, 0, sizeof g);
		memset(h, -1, sizeof h);
		memset(gs, 0, sizeof gs);
		idx = 0;
		cin >> n >> m;
		for(int i = 2; i <= n; i ++)
		{
			int fa;
			cin >> fa;
			add(fa, i);
		}
		dfs(1, 0);
		for(int i = 1; i <= n; i ++) sort(g[i] + 1, g[i] + gs[i] + 1, cmp);
		dfs2(1, 0);
		cout << f[1] << endl;
//		for(int i = 1; i <= n; i ++) cout << f[i] << ' ';
//		cout << endl;
//		for(int i = 1; i <= n; i ++) cout << mex[i] << ' ';
//		cout << endl;
//		for(int i = 1; i <= n; i ++) cout << siz[i] << ' ';
//		cout << endl;
	}
	
	return 0;
}//rp++
