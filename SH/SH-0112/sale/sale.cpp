#include<bits/stdc++.h>
#define endl '\n'
#define ll long long
using namespace std;

const int N = 5e3 + 10, P = 998244353;

int id, t, n, m;
int a[N];
int c[N][N];
ll ans;

ll qkpow(int x, int y)
{
	ll res = 1;
	while (y)
	{
		if (y & 1)
		{
			(res *= x) %= P;
		}
		(x *= x) %= P;
		y >>= 1;
	}
	return res;
}

void init()
{
	c[0][0] = 1;
	for (int i = 1; i <= 5e3; i++)
	{
		c[i][0] = 1;
		for (int j = 1; j <= i; j++)
		{
			c[i][j] = (c[i - 1][j] + c[i - 1][j - 1]) % P;
		}
	}
}

void solve()
{
	ans = 0;
	cin >> n >> m;
	bool flag1 = 1, flag2 = 1;
	for (int i = 1; i <= n; i++)
	{
		cin >> a[i];
		if (i >= 2 && a[i] != a[i - 1])
		{
			flag1 = 0;
		}
		if (a[i] <= 5e8)
		{
			flag2 = 0;
		}
	}
	sort(a + 1, a + n + 1);
	if (flag1)
	{
		cout << qkpow(2, n) << endl;
		return;
	}
	if (flag2)
	{
		ll ans2 = 1;
		for (int i = 2; i <= n; i++)
		{
			if ((m - i) % 2 == 0 || i >= m)
			{
				(ans2 += c[n][i]) %= P;
			}
		}
		cout << ans2 << endl;
		return;
	}
	
	for (int i = 1, j = 1; i <= n; i++)
	{
		while ((a[j] >> 1) < a[i])
		{
			j++;
		}
		for (int cnt = 1; cnt <= n - i; cnt++)
		{
			if (cnt + (n - i - cnt) * 2 + 1 <= m && (m - cnt) % 2 == 1 && cnt + 1 <= m)
			{
				// cout << n - i << " " << cnt << " " << c[n - i][cnt] << endl;
				ans += c[n - i][cnt];
			}
			if ((m - cnt) % 2 == 0 || cnt + 1 > m)
			{
				// cout << n - i << " " << cnt << " " << c[n - i][cnt] << endl;
				ans += c[n - i][cnt];	
			}
		}
	}
	cout << ans << endl;
}

int main()
{
	ignore = freopen("sale.in", "r", stdin);
	ignore = freopen("sale.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	init();
	cin >> id >> t;
	while (t--)
	{
		solve();
	}
	return 0;
}