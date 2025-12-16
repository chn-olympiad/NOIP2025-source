#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

const int N = 8005, M = 805;
int p[N], hson[N], sec[N], len[N], dep[N], sz[N];
int top[N], pos[N], c;
int F[M][N], G[M][N], H[M][N];
vector<int> e[N];
int calc(int i, int j, int k)
{
	if(k - j >= len[i])
		return 0;
	return F[j + len[i]][pos[top[i]] + k - j + len[top[i]] - len[i]];
}
void upd(int i, int j, int k, int x)
{
	if(k - j >= len[i])
		return ;
	F[j + len[i]][pos[top[i]] + k - j + len[top[i]] - len[i]] = max(F[j + len[i]][pos[top[i]] + k - j + len[top[i]] - len[i]], x);
}
void solve()
{
	int n, m, i, j, k, x, y;
	scanf("%d%d", &n, &m);
	++m;
	for(i = 0; i <= m; i++)
		for(j = 1; j <= n; j++)
			F[i][j] = 0;
	for(i = 1; i <= n; i++)
	{
		hson[i] = len[i] = 0;
		e[i].clear();
	}
	for(i = 2; i <= n; i++)
	{
		scanf("%d", p + i);
		e[p[i]].emplace_back(i);
		dep[i] = dep[p[i]] + 1;
	}
	for(i = n; i >= 1; i--)
	{
		sz[i] = 1;
		for(auto o: e[i])
		{
			sz[i] += sz[o];
			if(len[o] > len[hson[i]])
				hson[i] = o;
		}
		len[i] = len[hson[i]] + 1;
	}
	c = 0;
	for(i = 1; i <= n; i++)
	{
		if(i != hson[p[i]])
		{
			top[i] = i;
			pos[i] = c + 1;
			c += len[i];
		}
		if(hson[i])
			top[hson[i]] = top[i];
	}
	for(i = n; i >= 1; i--)
	{
		if(!hson[i])
			continue;
		sec[i] = 0;
		for(auto o: e[i])
			if(o != hson[i] && len[o] > sec[i])
				sec[i] = len[o];
		for(j = 0; j <= dep[i]; j++)
			for(k = j; k < j + sec[i]; k++)
			{
				G[j][k] = calc(hson[i], 0, k);
				H[j][k] = calc(hson[i], j + 1, max(j + 1, k)) + (j == k ? sz[hson[i]] : 0);
			}
		for(auto o: e[i])
			if(o != hson[i])
				for(j = 0; j <= dep[i]; j++)
					for(k = j; k < j + len[o]; k++)
					{
						x = calc(o, 0, k);
						y = calc(o, j + 1, max(j + 1, k)) + (j == k ? sz[o] : 0);
						H[j][k] = max(H[j][k] + x, G[j][k] + y);
						G[j][k] += x;
					}
		for(j = 0; j <= dep[i]; j++)
			upd(i, j, j, calc(hson[i], j + 1, j + 1) + sz[hson[i]]);
		for(j = 0; j <= dep[i]; j++)
			for(k = j; k < j + sec[i]; k++)
				upd(i, j, k, H[j][k]);
	}
	printf("%d\n", calc(1, 0, 0) + n);
}

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t;
	scanf("%d", &t);
	while(t--)
		solve();
	return 0;
}