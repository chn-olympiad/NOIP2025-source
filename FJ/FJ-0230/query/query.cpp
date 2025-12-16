#include <iostream>
using namespace std;
int n, q, a[50010];
unsigned long long ans;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for (int i = 1; i <= n; i++)
		cin >> a[i];
	cin >> q;
	int l, r, mxn = -10000, res = 0;
	while (q--)
	{
		ans = 0;
		cin >> l >> r;
		for (int i = 1; i <= n; i++)
		{
			mxn = -10000, res = 0;
			for (int len = l; len <= r; len++)
			{
				for (int lft = i - len + 1; lft <= i; lft++)
				{
					if (lft < 1)
						continue;
					int rgt = lft + len - 1;
					res = 0;
					for (int j = lft; j <= rgt; j++)
						res += a[j];
					mxn = max(mxn, res);
				}
			}
			ans ^= mxn * i;
		}
		cout << ans << '\n';
	}
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
