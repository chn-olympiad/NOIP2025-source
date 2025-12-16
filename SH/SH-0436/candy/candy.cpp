#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll n, m, minn = 1e18, x, y, spc, v[200005], w[200005], f[10005], ans;
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> n >> m;
	for (ll i = 1; i <= n; i++)
	{
		cin >> x >> y;
		spc += x == y;
		minn = min(minn, x);
		v[i * 2 - 1] = x, w[i * 2 - 1] = 1;
		v[i * 2] = x + y, w[i * 2] = 2;
	}
	if (spc == n)
	{
		cout << m / minn;
		return 0;
	}
	for (ll i = 1; i <= 2 * n; i++)
	{
		if (i % 2)
		{
			for (ll j = m; j >= v[i]; j--)
			{
				f[j] = max(f[j], f[j - v[i]] + w[i]);
				ans = max(ans, f[j]);
			}
		}
		else
		{
			for (ll j = v[i]; j <= m; j++)
			{
				f[j] = max(f[j], f[j - v[i]] + w[i]);
				ans = max(ans, f[j]);
			}
		}
	}
	cout << ans;
}
