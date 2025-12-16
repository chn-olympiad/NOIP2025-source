#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll t, n, m, f[25][1050005], tmp[2][25][1050005], fa;
vector <ll> e[25];
ll val[25]; 
bool vis[25][1050005], vistmp[2][25][1050005];
ll cal(ll num)
{
	ll tot = 0;
	while (num & 1)
	{
		tot++;
		num >>= 1;
	}
	return tot;
}
ll maxn;
void dfs(ll now)
{
	vistmp[0][now][0] = 1;
	bool flp = 0;
	for (ll i : e[now])
	{
		dfs(i);
		flp = !flp;
		for (ll j = 0; j < (1 << maxn); j++)
		{
			tmp[flp][now][j] = vistmp[flp][now][j] = 0;
		}
		for (ll j = 0; j < (1 << maxn); j++)
		{
			for (ll k = 1; k < (1 << maxn); k++)
			{
				if (vistmp[!flp][now][j] && vis[i][k])
				{
					tmp[flp][now][j | k] = max(tmp[flp][now][j | k], tmp[!flp][now][j] + f[i][k]);
					vistmp[flp][now][j | k] = 1;
				}
			}
		}
	}
	for (ll j = 0; j < (1 << maxn); j++)
	{
		for (ll k = 1; k < (1 << maxn); k <<= 1)
		{
			if (vistmp[flp][now][j])
			{
				f[now][j | k] = max(f[now][j | k], tmp[flp][now][j] + cal(j | k));
				vis[now][j | k] = 1;
			}
		}
	}
}
int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> t;
	while (t--)
	{
		cin >> n >> m;
		maxn = n;
		memset(f, 0, sizeof(f)); 
		memset(vis, 0, sizeof(vis)); 
		memset(tmp, 0, sizeof(tmp)); 
		memset(vistmp, 0, sizeof(vistmp)); 
		for (ll i = 1; i <= n; i++) e[i].clear();
		for (ll i = 2; i <= n; i++)
		{
			cin >> fa;
			e[fa].push_back(i);
		}
		dfs(1);
		ll ans = 0;
		for (ll j = 0; j < (1 << maxn); j++)
		{
			ans = max(ans, f[1][j]);
		}
		cout << ans << "\n";
	}
}
