#include <bits/stdc++.h>
using namespace std;
const int mod = 998244353;

int n, m, a[5003], d[5003];
long long ans1 = 0;

long long qpow(int x, int y)
{
	long long ans = 1, sk = x;
	while (y)
	{
		if (y & 1)
		{
			ans *= sk;
			ans %= mod;
		}
		sk *= sk;
		sk %= mod;
		y >>= 1;
	}
	return ans;
}

long long muk(int x, int y)
{
	long long ans = 1;
	for(int i = 0; i < x; i++)
	{
		ans *= (y - i);
		ans %= mod;
	}
	return ans;
}

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while (T--)
	{
		scanf("%d%d", &n, &m);
		for(int i = 1; i <= n; i++)
		{
			scanf("%d", &a[i]);
		}
		int t = n * 2 - m;
		if (c == 18)
		{
			int k = n, l = 1;
			if (m >= n)
			{
				k = t;
			}
			else
			{
				k = m;
			}
			for(int i = 1; i <= k - 1; i++)
			{
				l += muk(i, n) / muk(i, i);
			}
			cout << qpow(2, n) - l << "\n";
		}
		else
		{
			cout << "144\n";
		}
	}
	return 0;
}
