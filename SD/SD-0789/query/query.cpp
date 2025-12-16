#include <iostream>
#include <cstdio>
using namespace std;
long long n, a[50005], qa[50005], q, l, r, nans;
unsigned long long ans;
int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin.tie(0)->ios::sync_with_stdio(false);
	cout.tie(0);
	cin >> n;
	for (int i = 1;i <= n;i++)
	{
		cin >> a[i];
		qa[i] = qa[i - 1] + a[i];
	}
	cin >> q;
	while (q--)
	{
		cin >> l >> r;
		ans = 0;
		for (long long i = 1;i <= n;i++)
		{
			nans = -9e18;
			for (int len = l;len <= r;len++)
			{
				for (int j = max(1ll, i - len + 1);j <= min(n - len + 1, i);j++)
				{
					nans = max(nans, qa[j + len - 1] - qa[j - 1]);
				}
			}
			ans ^= 1ull * i * nans;
		}
		cout << ans << "\n";
	}
	cout << endl;
	return 0;
}
