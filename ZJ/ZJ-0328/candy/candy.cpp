#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 10;
int n, m, ans;
int a[N], b[N];
void solve()
{
	cin >> n >> m;
	int x, y;
	for (int i = 1; i <= n; i ++)
	{
		cin >> x >> y;
		a[i] = x, b[i] = x + y;
	}
	sort(a + 1, a + 1 + n);
	sort(b + 1, b + 1 + n);
	for (int i = 1; i < n; i ++)
	{
		while (b[1] < a[i] + a[i + 1])
		{
			if (b[1] > m) break;
			ans += 2, m -= b[1];
		}
		if (a[i] <= m)
		{
			ans ++, m -= a[i];
		}
	}
	if (a[n] <= m) ans ++, m -= a[n];
	cout << ans << '\n';
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	solve();
	return 0;
}
