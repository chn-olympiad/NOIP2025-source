#include <bits/stdc++.h>
using namespace std;
const int N = 45;
int n;
int f[N][N][N][N], siz[N], g[N][N][N];
vector<int> e[N];
void dfs(int x)
{
	// printf("%d\n",x);
	siz[x] = 1;
	for (int i = 0; i <= n; i++)
	{
		for (int l = 2; l <= n; l++)
		{
			for (int r = l; r <= n; r++)
			{
				f[x][i][l][r] = -1e9;
			}
		}
	}
	f[x][1][0][0] = 0;
	for (int i = 2; i <= n; i++)
	{
		f[x][0][i][i] = 0;
	}
	for (auto v : e[x])
	{
		dfs(v);
		for (int i = 0; i <= siz[x] + siz[v]; i++)
		{
			g[i][0][0] = -1e9;
			for (int l = i + 2; l <= n; l++)
			{
				for (int r = l; r <= min(n, l + (siz[x] + siz[v] - i) - 1); r++)
				{
					g[i][l][r] = -1e9;
				}
			}
		}
		for (int i = 0; i <= siz[x]; i++)
		{
			for (int l = i + 2; l <= n; l++)
			{
				for (int r = l; r <= min(n, l + (siz[x] - i) - 1); r++)
				{
					for (int k = 0; k <= siz[v]; k++)
					{
						if (k >= l - 1)
						{
							g[r][0][0] = max(g[r][0][0], f[x][i][l][r] + f[v][k][0][0]);
						}
						else
						{
							g[max(i, k)][l][r] = max(g[k][l][r], f[x][i][l][r] + f[v][k][0][0]);
						}
						for (int L = k + 2; L <= n; L++)
						{
							for (int R = L; R <= min(n, L + (siz[x] - i) - 1); R++)
							{
								int s = f[x][i][l][r] + f[v][k][L][R];
								if (k >= l - 1)
								{
									if (L <= r + 1)
									{
										g[R][0][0] = max(g[R][0][0], s);
									}
									else
									{
										g[r][L][R] = max(g[r][L][R], s);
									}
								}
								else
								{
									if (k <= i)
									{
										if (L <= i + 1)
										{
											if (R + 1 >= l)
											{
												g[max(r, R)][0][0] = max(g[max(r, R)][0][0], s);
											}
											else
											{
												g[R][l][r] = max(g[R][l][r], s);
											}
										}
										else
										{
											if (max(l, L) <= max(R, r) + 1)
											{
												g[i][min(l, L)][max(R, r)] = max(g[i][min(l, L)][max(R, r)], s);
											}
										}
									}
									else
									{
										if (l <= k + 1)
										{
											if (r + 1 >= L)
											{
												g[max(r, R)][0][0] = max(g[max(r, R)][0][0], s);
											}
											else
											{
												g[r][L][R] = max(g[r][L][R], s);
											}
										}
										else
										{
											if (max(l, L) <= max(R, r) + 1)
											{
												g[k][min(l, L)][max(R, r)] = max(g[k][min(l, L)][max(R, r)], s);
											}
										}
									}
								}
							}
						}
					}
				}
			}
			for (int k = 0; k <= siz[v]; k++)
			{
				g[max(k, i)][0][0] = max(g[max(k, i)][0][0], f[x][i][0][0] + f[v][k][0][0]);
				for (int L = k + 2; L <= n; L++)
				{
					for (int R = L; R <= min(n, L + (siz[x] - i) - 1); R++)
					{
						int s = f[x][i][0][0] + f[v][k][L][R];
						if (k <= i)
						{
							if (L <= i + 1)
							{
								g[R][0][0] = max(g[R][0][0], s);
							}
							else
							{
								g[i][L][R] = max(g[i][L][R], s);
							}
						}
						else
						{
							g[k][L][R] = max(g[k][L][R], s);
						}
					}
				}
			}
		}
		siz[x] += siz[v];
		for (int i = 0; i <= siz[x]; i++)
		{
			f[x][i][0][0] = g[i][0][0];
			for (int l = i + 2; l <= n; l++)
			{
				for (int r = l; r <= min(n, l + (siz[x] - i) - 1); r++)
				{
					f[x][i][l][r] = g[i][l][r];
				}
			}
		}
	}
	for (int i = 0; i <= siz[x]; i++)
	{
		f[x][i][0][0] += i;
		for (int l = i + 2; l <= n; l++)
		{
			for (int r = l; r <= min(n, l + (siz[x] - i) - 1); r++)
			{
				f[x][i][l][r] += i;
			}
		}
	}
}
void work()
{
	int m;
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
		e[i].clear();
	for (int i = 2; i <= n; i++)
	{
		int pa;
		cin >> pa;
		e[pa].push_back(i);
	}
	dfs(1);
	int res = 0;
	for (int i = 0; i <= n; i++)
	{
		res = max(res, f[1][i][0][0]);
	}
	printf("%d\n", res);
}
int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T;
	cin >> T;
	while (T--)
		work();
}
