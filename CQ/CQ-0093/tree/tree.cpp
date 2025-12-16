#include <bits/stdc++.h>
using namespace std;
#define maxn 1005
int t, n, m ;
int fst[maxn], cnt;
struct node
{
	int tar, nxt;
}arr[maxn << 1];
void adds(int x, int y)
{
	arr[++cnt].tar = y, arr[cnt].nxt = fst[x], fst[x] = cnt;
}
vector<vector<int> > dp[maxn];
int dep[maxn], siz[maxn], all[maxn], maxx[maxn];
int num[maxn][maxn];
void dfs(int x, int last)
{
	dep[x] = dep[last + 1];
	dp[x][1][0] = 0, siz[x] = 1;
	int maxx = 0;
	for (int i = fst[x]; i; i = arr[i].nxt)
	{
		int j = arr[i].tar;
		if(j == last) continue;
		dfs(j, x);
		for (int k = 0; k <= siz[x]; ++k)
		{
			for (int l = 0; l <= siz[j]; ++l)
			{
				for (int kk = 0; kk <= siz[x] - k; ++kk)
				{
					for (int ll = 0; ll <= siz[j] - l; ++ll)
					{
						num[k + l][max(kk, ll)] = max(num[k + l][max(kk, ll)], dp[x][k][kk] + dp[j][l][ll]);
					}
				}
			}
		}
		siz[x] += siz[j];
		maxx = max(maxx, siz[j]);
		for (int i = 0; i <= siz[x]; ++i)
		{
			for (int j = 0; j <= siz[x] - i; ++j)
			dp[x][i][j] = num[i][j], num[i][j] = 0xf3f3f3f3;
		}
	}
	for (int i = 0; i <= siz[x]; ++i)
	{
		for (int j = i; j <= i; ++j)
		{
			for (int k = 0; k <= siz[x] - i && k <= maxx; ++k)
			{
				dp[x][i - j][k + j] = max(dp[x][i - j][k + j], dp[x][i][k]);
			}
		}
	}
	for (int i = 0; i <= siz[x]; ++i)
	{
		for (int k = 0; k <= siz[x] - i; ++k)
		dp[x][i][k] += k;
	}
}
int fa[maxn];
int main()
{
	memset(num, 0xf3, sizeof(num));
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> t;
	while(t--)
	{
		cin >> n >> m;
		memset(fst, 0, sizeof(fst));
		cnt = 0;
		all[1] = 1;
		for (int i = 2; i <= n; ++i)
		{
			all[i] = 1;
			int x;
			cin >> x;
			fa[i] = x;
			adds(x, i);
		}
		memset(maxx, 0, sizeof(maxx));
		for (int i = n; i >= 1; --i) all[fa[i]] += all[i], maxx[fa[i]] = max(maxx[fa[i]], all[i]);
		for (int i = 1; i <= n; ++i)
		{
			dp[i].resize(all[i] + 1);
			for (int j = 0; j <= all[i]; ++j)
			{
				dp[i][j].resize(all[i] - j + 1);
				for (int k = 0; k < all[i] - j + 1; ++k) dp[i][j][k] = 0xf3f3f3f3;
			}
		}
		dfs(1, 0);
		int ans = 0;
		for (int i = 0; i <= siz[1]; ++i) for (int j = 0; j <= siz[1] - i; ++j) ans = max(ans, dp[1][i][j]);
		cout << ans << endl;
	}
	return 0;
}

