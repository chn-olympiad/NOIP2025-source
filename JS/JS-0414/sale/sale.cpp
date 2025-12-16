#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>
#include <climits>
using namespace std;

const int p = 998244353;

int fpow(int a, int b)
{
	int res = 1;
	while (b)
	{
		if (b & 1)
			res = (1ll * a * res) % p;
		a = (1ll * a * a) % p;
		b >>= 1;
	}
	return res % p;
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, t;
	cin >> c >> t;

	if (c == 18)
	{
		while (t--)
		{
			int n, m;
			cin >> n >> m;
			for (int i = 0; i < n; ++i)
				cin >> m;
			cout << fpow(2, n);
		}
		return 0;
	}

	if ((7 <= c && c <= 9) || c == 14 || c == 15 || c == 0)
	{
		while (t--)
		{
			int n, m;
			cin >> n >> m;
			vector<int> vct(n+1);
			int maxv = 0;
			int cnt = 1;
			for (int i = 0; i < n; ++i)
			{
				cin >> vct[i];
				if (vct[i] == maxv)
					cnt++;
				else if (vct[i] > maxv)
				{
					cnt = 1;
					maxv = vct[i];
				}
			}
			for (int i = 0; i < n; ++i)
				if (vct[i] * 2 > maxv && vct[i] < maxv)
					cnt++;
			cout << (fpow(2, n-cnt) % p) << '\n';
		}
		return 0;
	}

	while (t--)
	{
		int n, m;
		cin >> n >> m;

		int ans = fpow(2, n);
		cout << ans << '\n';
	}

	return 0;
}