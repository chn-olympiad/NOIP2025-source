#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 998244353;

int f[25], w[25], v[25], a[25];
struct node
{
	int x, v;
} b[25];
bool cmp(node x, node y)
{
	if (1.0 * x.x / x.v != 1.0 * y.x / y.v)
		return 1.0 * x.x / x.v > 1.0 * y.x / y.v;
	else return x.x > y.x;
}

signed main()
{
	freopen ("sale.in", "r", stdin);
	freopen ("sale.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	if (c > 5) return puts ("I can't solve the problem."), 0;
	while (t--)
	{
		int n, m;
		cin >> n >> m;
		for (int i = 1; i <= n; i++) cin >> a[i];
		int ans = 0;
		for (int i = 0; i < (1 << n); i++)
		{
			for (int j = 0; j < n; j++)
				if ((i >> j) & 1) b[j + 1] = {a[j + 1], 2}, w[j + 1] = a[j + 1], v[j + 1] = 2;
				else b[j + 1] = {a[j + 1], 1}, w[j + 1] = a[j + 1], v[j + 1] = 1;
			sort (b + 1, b + n + 1, cmp);
			int mon = m;
			int val = 0;
			for (int j = 1; j <= n; j++)
				if (mon >= b[j].v)
					mon -= b[j].v, val += b[j].x;
			memset (f, 0, sizeof f);
			f[0] = 0;
			for (int j = 1; j <= n; j++)
				for (int k = m; k >= v[j]; k--)
					f[k] = max (f[k], f[k - v[j]] + w[j]);
			int maxn = 0;
			for (int j = m; j >= 0; j--)
				maxn = max (maxn, f[j]);
//			cout << i << " " << maxn << " " << val << "\n";
			if (maxn == val) ans++;
		}
		cout << ans << "\n";
	}
	return 0;
}

