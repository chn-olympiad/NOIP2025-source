#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N = 1e5 + 5;
LL m, ans, mn = 1e18, tot, a[N], b[N];
int n;
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
	{
		cin >> a[i] >> b[i];
		mn = min(mn, a[i] + b[i]);
	}
	sort(a + 1, a + n + 1);
	for (int i = 0; i <= n; i++)
	{
		tot += a[i];
		if (tot > m)
		{
			break;
		}
		ans = max(ans, i + (m - tot) / mn * 2);
	}
	cout << ans;
}
