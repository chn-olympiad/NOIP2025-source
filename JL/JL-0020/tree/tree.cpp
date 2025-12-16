#include <iostream>
#include <cstring>
#include <queue>
#include <unordered_set>

using namespace std;

const int N = 8010, M = N << 1;

int T, n, m, res;
int h[N], e[M], ne[M], idx;
int fa[N], dep[N], v[N];
bool st[N], lf[N];
unordered_set<int> S[N];

inline void add(int a, int b)
{
	e[idx] = b, ne[idx] = h[a], h[a] = idx ++ ;
}

void dfs(int u, int f, int d)
{
	fa[u] = f, dep[u] = d;
	for (int i = h[u]; ~i; i = ne[i])
	{
		int j = e[i];
		if (j == f) continue;
		dfs(j, u, d + 1);
		lf[u] = false;
	}
}

inline void bfs(int mxd)
{
	queue<int> q;
	q.push(1);
	while (q.size())
	{
		int t = q.front();
		q.pop();
		for (int i = h[t]; ~i; i = ne[i])
		{
			int j = e[i];
			if (j == fa[t]) continue;
			if (!st[j]) q.push(j);
		}
		if (dep[t] == mxd)
		{
			int u = fa[t], vv = 0;
			for (int i = h[u]; ~i; i = ne[i])
			{
				int j = e[i];
				if (j == fa[u]) continue;
				for (int x : S[j]) S[u].insert(x); 
				st[j] = true;
			}
			for (int i = h[u]; ~i; i = ne[i])
			{
				int j = e[i];
				if (j == fa[u]) continue;
				if (!S[u].count(vv) && v[j] == -1)
					v[j] = vv, S[j].insert(v[j]), vv ++ ;
			}
			for (int i = 0; ; i ++ )
				if (!S[u].count(i))
					{ S[u].insert(i), v[u] = i; break; }
		}
	}
}

void dfs2(int u)
{
	for (int i = 0; ; i ++ )
		if (!S[u].count(i))
			{ res += i; break; }
	for (int i = h[u]; ~i; i = ne[i])
	{
		int j = e[i];
		if (j == fa[u]) continue;
		dfs2(j);
	}
}

inline void solve()
{
	memset(h, -1, sizeof h);
	memset(st, false, sizeof st);
	memset(lf, true, sizeof lf);
	memset(v, -1, sizeof v);
	res = idx = 0;

	scanf("%d%d", &n, &m);
	for (int i = 2, x; i <= n; i ++ )
		scanf("%d", &x), add(i, x), add(x, i);

	dfs(1, 0, 0);

	for (int i = m; i >= 0; i -- )
		bfs(i);

	dfs2(1);

	printf("%d\n", res);
}

int main()
{	
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &T);
	while (T -- ) solve();
	return 0;
}