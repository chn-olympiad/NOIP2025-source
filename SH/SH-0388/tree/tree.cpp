#include <bits/stdc++.h>
using namespace std;

typedef long long LL;

const int N = 8010, M = 2 * N;

int T;
int n, m;
int h[N], e[M], ne[M], idx;
int w[N];
LL ans;
set<int> cl[N];

void add(int a, int b)
{
	e[idx] = b, ne[idx] = h[a], h[a] = idx ++ ;
}

LL solve(int u)
{
	cl[u].clear();
	
	LL res = 0;
	for (int i = h[u]; ~i; i = ne[i])
	{
		int j = e[i];
		res += solve(j);
	}
	
	for (int i = h[u]; ~i; i = ne[i])
	{
		int j = e[i];
		cl[u].insert(cl[j].begin(), cl[j].end());
	}
	cl[u].insert(w[u]);
	
	for (int i = 0; i <= n + 1; i ++ )
		if (!cl[u].count(i))
		{
			res += i;
			return res;
		}
}

void find_way(int step)
{
	if (step == n + 1) 
	{
		ans = max(ans, solve(1));
		return ;
	}
	
	for (int i = 0; i <= n; i ++ )
	{
		w[step] = i;
		find_way(step + 1);
	}
}

int main()
{
	freopen("tree.in", "r", stdin);	
	freopen("tree.out", "w", stdout);
	
	scanf("%d", &T);
	while (T -- )
	{
		memset(h, -1, sizeof h);
		idx = ans = 0;
		
		scanf("%d%d", &n, &m);
		for (int i = 2; i <= n; i ++ )
		{
			int p;
			scanf("%d", &p);
			add(p, i);
		}

		find_way(1);
		printf("%lld\n", ans);
	}
	return 0;
}
