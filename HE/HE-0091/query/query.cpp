#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N = 5e4 + 1;
int n, a[N], q;
ll sum[N];
int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for (int i = 1; i <= n; i++)
	{
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	cin >> q;
	while (q--)
	{
		int l, r;
		cin >> l >> r;
		ull ans = 0;
		for (int i = 1; i <= n; i++)
		{
			ll res = -1e18;
			for (int j = l; j <= r; j++)
				for (int k = max(1, i - j + 1); k <= min(i, n - j + 1); k++)
					res = max(res, sum[k + j - 1] - sum[k - 1]);
			ans ^= (ull)res * i;
		}
		cout << ans << endl;
	}
	return 0; 
}
