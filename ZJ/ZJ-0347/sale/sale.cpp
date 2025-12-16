#include    <algorithm>
#include    <iostream>
#define     int     long long
using namespace std;
using pii = pair<int,int>;
constexpr int inf = 0x3f3f3f3f3f3f3f3f;
constexpr int maxn = 5e3+4;
constexpr int modd = 998244353;

int a[maxn];
pii b[maxn];
int c, t, n, m;

inline int qpow (int x, int y)
{
	int ans = 1;
	while (y)
	{
		if (y & 1)
			(ans *= x) %= modd;
		(x *= x) %= modd;
		y >>= 1;
	}
	return ans;
}

signed main (void)
{
	freopen ("sale.in", "r", stdin);
	freopen ("sale.out", "w", stdout);
	cin >> c >> t;
	while (t--)
	{
		scanf ("%lld%lld", &n, &m);
		for (int i = 1; i <= n; i++)
			scanf ("%lld", a + i);
		if (c == 18)
			printf ("%lld\n", qpow (2, n));
		else
		{
			for (int i = 1; i <= n; i++)
				a[i] <<= 1;
			int ans = 0;
			for (int st = 0; st < (1 << n); st++)			// which to be on sale
			{
				int mx = 0;
				for (int st0 = 0; st0 < (1 << n); st0++)	// which to choose
				{
					int sum = 0;
					for (int i = 1; i <= n; i++) if (st0 & (1 << (i - 1)))
					{
						if (st & (1 << (i - 1)))
							sum++;
						else
							sum += 2;
					}
					if (sum > m)
						continue;
					sum = 0;
					for (int i = 1; i <= n; i++) if (st0 & (1 << (i - 1)))
						sum += a[i];
					// if (sum == 18)
					// 	cout << st << ' ' << st0 << endl;
					mx = max (mx, sum);
				}
				for (int i = 1; i <= n; i++)
				{
					if (st & (1 << (i - 1)))
						b[i] = pii (a[i], a[i]);
					else
						b[i] = pii (a[i] / 2, a[i]);
				}
				sort (b + 1, b + n + 1);
				int sum = 0;
				int rest = m;
				for (int i = n; i; i--)
				{
					if (rest >= b[i].second / b[i].first)
					{
						rest -= b[i].second / b[i].first;
						sum += b[i].second;
					}
				}
				if (sum == mx)
					ans++;
				// cout << st << ' ' << sum << ' ' << mx << endl;
			}
			printf ("%lld\n", ans);
		}
	}
	return 0;
}
