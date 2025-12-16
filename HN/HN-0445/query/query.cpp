#include <bits/stdc++.h>
using i64 = long long;
using ui64 = unsigned long long;
using namespace std;
const int N = 5e4 + 5;
int T = 1, n, q, a[N], L, R;
i64 mx[N][20], s[N];
i64 Max (int l ,int r)
{
    int tmp = __lg (r - l + 1);
    return max (mx[l][tmp], mx[r - (1 << tmp) + 1][tmp]);
}
i64 max1 (i64 a, i64 b)
	{return a > b ? a : b;}
i64 min1 (i64 a, i64 b)
	{return a < b ? a : b;}
void solve ()
{
    cin >> n;
    for (int i = 1; i <= n; ++ i)
        cin >> a[i],
        s[i] = s[i - 1] + a[i];
    cin >> q;
    if (1ll * q * n * n <= 500000000)// q * n * R
    {
		for (int i = 1; i <= n; ++ i)
			mx[i][0] = s[i];
		for (int j = 1, tmp = 2; tmp <= n; ++ j, tmp <<= 1)
			for (int i = 1; i + tmp - 1 <= n; ++ i)
				mx[i][j] = max (mx[i][j - 1], mx[i + (1 << (j - 1))][j - 1]);
		while (q --)
		{
			ui64 ans = 0;
			cin >> L >> R;
			for (int i = 1; i <= n; ++ i)
			{
				i64 Mx = -1e18;
				for (int l = max (1, i - R + 1); l <= i; ++ l)
				{
					int ll = max (i, l + L - 1), rr = min (n, l + R - 1);
					if (ll > rr)
						continue;
					Mx = max (Mx, Max (ll, rr) - s[l - 1]);
				}
				ui64 tmp = Mx * i;
				ans ^= tmp;
			}
			cout << ans << '\n';
		}
		return;
	}
	while (q --)// q * n * (r - l)
	{
		ui64 ans = 0;
		cin >> L >> R;
		set <i64> a;
		map <i64, int> vis;
		for (int i = 1; i <= n; ++ i)
		{
			for (int j = max1 (1, i - R); j <= max1 (0, i - L); ++ j)
			{
				i64 tmp = s[i - 1] - s[j - 1];
				-- vis[tmp];
				if (! vis[tmp])
					a.erase (tmp);
			}
			for (int j = min1 (n + 1, i + L - 1); j <= min1 (n, i + R - 1); ++ j)
			{
				i64 tmp = s[j] - s[i - 1];
				a.insert (tmp);
				++ vis[tmp];
			}
			auto pos = a.end ();
			-- pos;
			ui64 tmp = *pos * i;
			ans ^= tmp;
		}
		cout << ans << '\n';
	}
}
signed main ()
{
	ios::sync_with_stdio (0);
	cin.tie (0);
	freopen ("query.in", "r", stdin);
	freopen ("query.out", "w", stdout);
	while (T --)
		solve ();
	return 0;
}
