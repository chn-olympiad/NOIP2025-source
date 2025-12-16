#include <iostream>
#include <algorithm>
#include <cstdio>
using namespace std;
const int mod = 998244353;
long long c, t, n, m, a[5005], C[5005][5005], p1, p2, num1, num2, ans;
long long a1[15], a2[15], q1[15], q2[15], id[15];
bool w[15];
long long qpow(long long a, long long p)
{
	long long ret = 1;
	while (p)
	{
		if (p & 1)
		{
			ret *= a;
			ret %= mod;
		}
		a *= a;
		a %= mod;
		p >>= 1;
	}
	return ret;
}
bool cmp(int x, int y)
{
	if (a[x] * (w[y] + 1) == a[y] * (w[x] + 1))
	{
		return a[x] > a[y];
	}
	return a[x] * (w[y] + 1) > a[y] * (w[x] + 1);
}
void dfs(int nowi, int num1, int num2)
{
	if (nowi == n + 1)
	{
		sort(a1 + 1, a1 + num1 + 1);
		q1[num1 + 1] = 0;
		for (int i = num1;i;i--)
		{
			q1[i] = q1[i + 1] + a1[i];
		}
		sort(a2 + 1, a2 + num2 + 1);
		q2[num2 + 1] = 0;
		for (int i = num2;i;i--)
		{
			q2[i] = q2[i + 1] + a2[i];
		}
		long long myans = 0, l1 = 0, l2 = 0;
		l2 = num2 - min(m / 2, (long long)num2) + 1;
		l1 = num1 - min((long long)num1, m - min(m / 2, (long long)num2) * 2) + 1;
		myans = q1[l1] + q2[l2];
		while (l2 <= num2 && l1 - 1)
		{
			l2++;
			l1 = max(l1 - 2, 1ll);
			if (myans <= q1[l1] + q2[l2])
			{
				myans = q1[l1] + q2[l2];
			}
			else
			{
				break;
			}
		}
		long long yourans = 0, mm = m;
		for (int i = 1;i <= n;i++)
		{
			id[i] = i;
		}
		sort(id + 1, id + n + 1, cmp);
		for (int i = 1;i <= n;i++)
		{
			if (mm >= w[id[i]] + 1)
			{
				mm -= w[id[i]] + 1;
				yourans += a[id[i]];
			}
		}
		ans += myans == yourans;
		return;
	}
	w[nowi] = 0;
	a1[num1 + 1] = a[nowi];
	dfs(nowi + 1, num1 + 1, num2);
	w[nowi] = 1;
	a2[num2 + 1] = a[nowi];
	dfs(nowi + 1, num1, num2 + 1);
}
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin.tie(0)->ios::sync_with_stdio(false);
	cout.tie(0);
	C[0][0] = 1;
	for (int i = 1;i <= 5000;i++)
	{
		C[i][0] = 1;
		for (int j = 1;j <= i;j++)
		{
			C[i][j] = (C[i - 1][j - 1] + C[i - 1][j]) % mod;
		}
	}
	cin >> c >> t;
	if (c <= 5)
	{
		while (t--)
		{
			cin >> n >> m;
			for (int i = 1;i <= n;i++)
			{
				cin >> a[i];
				a[i] *= 2;
			}
			sort(a + 1, a + n + 1);
			ans = 0;
			dfs(1, 0, 0);
			cout << ans << "\n";
		}
	}
	else if (c == 16 || c == 18)
	{
		while (t--)
		{
			cin >> n >> m;
			for (int i = 1;i <= n;i++)
			{
				cin >> a[i];
				a[i] *= 2;
			}
			cout << qpow(2, n) << "\n";
		}
	}
	else
	{
		while (t--)
		{
			cin >> n >> m;
			for (int i = 1;i <= n;i++)
			{
				cin >> a[i];
				a[i] *= 2;
			}
			sort(a + 1, a + n + 1);
			ans = 0;
			for (int i = n;i;i--)
			{
				int kl = i + 1, kr = lower_bound(a + 1, a + n + 1, a[i] * 2) - a - 1;
				if (kl > kr)
				{
					continue;
				}
				num1 = kr - i;
				num2 = n - kr;
				for (int k = kl;k <= kr;k++)
				{
					ans += C[num1 + num2][m - 2 - num2] * qpow(2, lower_bound(a + 1, a + n + 1, a[k] - a[i]) - a - 1) % mod;
					ans %= mod;
				}
			}
			cout << (qpow(2, n) + mod - ans) % mod << "\n";
		}
	}
	cout << endl;
	return 0;
}
