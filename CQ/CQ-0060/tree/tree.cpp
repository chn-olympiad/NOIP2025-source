#include<bits/stdc++.h>
using namespace std;

const int N = 8010, M = 370;
int n, m, f[M][M][M], ans;
int mex[N];

int h[N], ne[N], e[N], idx;
void add(int a, int b)
{
	e[++idx] = b, ne[idx] = h[a], h[a] = idx;
}

int father[N], sz[N];
void dfs(int x)
{
	sz[x] = 1, f[x][0][0] = 0;
	for(int i = h[x]; i; i = ne[i])
	{
		dfs(e[i]);
		static int g[M][M];
		memset(g, -0x3f, sizeof(g));
		for(int j = 0; j <= sz[x]; j++)
			for(int k = 0; k <= sz[e[i]]; k++)
				for(int p = j; p <= sz[x]; p++)
					for(int q = k; q <= sz[e[i]]; q++)
						g[max(j, k)][p + q] = max(g[max(j, k)][p + q], f[x][j][p] + f[e[i]][k][q]);
		memcpy(f[x], g, sizeof(f[x]));
		sz[x] += sz[e[i]];
	}
	
	for(int i = 1; i <= sz[x]; i++)
		for(int j = 1; j <= sz[x]; j++)
			f[x][i][j] = max(f[x][i][j], f[x][i - 1][j - 1]);
	for(int i = 0; i <= sz[x]; i++)
		for(int j = 0; j <= sz[x]; j++)
			f[x][i][j] += i;
}

int deep[N];
void dfs1(int x, int fa)
{
	deep[x] = deep[fa] + 1;
	for(int i = h[x]; i; i = ne[i]) dfs1(e[i], x);
}

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	int T;
	cin >> T;
	while(T--)
	{
		memset(f, -0x3f, sizeof(f));
		
		scanf("%d%d", &n, &m);
		for(int i = 1; i <= n; i++) h[i] = 0; idx = 0;
		for(int i = 2; i <= n; i++)	
			scanf("%d", &father[i]), add(father[i], i);
		ans = 0;
		if(n <= 360)
		{
			dfs(1);
			for(int i = 0; i <= n; i++) ans = max(ans, f[1][i][n]);
			printf("%d\n", ans);
			continue;
		}
		
		dfs1(1, 0);
		vector<int> id;
		for(int i = 1; i <= n; i++) id.push_back(i), mex[i] = 0;
		sort(id.begin(), id.end(), [&](int x, int y){return deep[x] > deep[y];});
		for(int i : id)
		{
			int maxn = 0, val = 0, cnt = 0, now = 0;
			for(int j = i; j; j = father[j])
				if(mex[j] == now) cnt++;
				else
				{
					if(cnt > maxn) maxn = cnt, val = now;
					cnt = 1, now = mex[j];
				}
			if(cnt > maxn) maxn = cnt, val = now;
			for(int j = i; j; j = father[j])
				if(mex[j] == val) mex[j]++;
		}
		for(int i = 1; i <= n; i++) ans += mex[i];
		printf("%d\n", ans);
	}
	return 0;
}

