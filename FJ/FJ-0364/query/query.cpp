#include <bits/stdc++.h>
using namespace std;
const int MAXN = 5e4 + 5;
int n, a[MAXN], q, sum[MAXN];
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
	while(q--)
	{
		int l, r;
		long long ans = 0;
		cin >> l >> r;
		for (int i = 1; i <= n - l; i++)
			ans = ans ^ (sum[i + r] - sum[i - 1]);
		cout << ans << endl;
	}
	return 0;
}
