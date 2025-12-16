#include <cstdio>
#include <algorithm>
#include <vector>
#include <cmath>
namespace wxr
{

const int maxn = 8000 + 10;

struct graph
{
	int cnt = 0, st[maxn * 2], to[maxn * 2], next[maxn * 2], last[maxn];
	void init(int n) { cnt = 0; for (int i = 1; i <= n; i++) last[i] = 0; }
	void add(int x, int y) { cnt++, st[cnt] = x, to[cnt] = y, next[cnt] = last[x], last[x] = cnt; }
}
g;

int fa[maxn];

int size[maxn];

std::vector<int> f[maxn];

void dp(int u)
{
	f[u].clear();
	size[u] = 0;
	
	f[u].resize(size[u] + 2);
	f[u][0] = 0;
	
	for (int j = g.last[u]; j != 0; j = g.next[j])
	{
		int v = g.to[j];
		dp(v);
		
		std::vector<int> _f;
		_f.resize(size[u] + size[v] + 2);
		
		for (int x = 0; x <= size[u]; x++)
		{
			for (int y = 0; y <= size[v]; y++)
			{
				_f[std::max(x, y)] = std::max(_f[std::max(x, y)], f[u][x] + f[v][y]);
				for (int z = std::max(x, y); z <= x + y; z++)
				{
					_f[z] = std::max(_f[z], std::max(f[u][x], f[v][y]));
				}
			}
		}
		
		size[u] += size[v];
		std::swap(f[u], _f);
		
		
	}
	
	size[u]++;
	
	std::vector<int> _f;
	_f.resize(size[u] + 2);
	for (int i = 0; i < size[u]; i++) _f[i + 1] = f[u][i] + (i + 1);
	std::swap(f[u], _f);
	
//	printf("%d : ", u);
//	for (int j = 0; j <= size[u]; j++) printf("%d ", f[u][j]);
//	printf("\n");
}

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T;
	scanf("%d", &T);
	while (T--)
	{
		int n, m;
		scanf("%d %d", &n, &m);
		g.init(n);
		for (int i = 2; i <= n; i++)
		{
			scanf("%d", &fa[i]);
			g.add(fa[i], i);
		}
		dp(1);
		int ans = 0;
		for (int i : f[1]) ans = std::max(ans, i);
		printf("%d\n", ans);
	}
	return 0;
}



}

int main()
{
	wxr::main();
	return 0;
}

