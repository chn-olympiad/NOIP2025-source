#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5 + 10;
int x[N], y[N], num = 1e18, sum[N];
int n, m;
signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; i++) cin >> x[i] >> y[i], num = min(num, x[i] + y[i]);
	int ans = 0;
	sum[0] = 0;
	sort(x + 1, x + 1 + n);
	for(int i = 1; i <= n; i++) sum[i] = sum[i - 1] + x[i];
	for(int i = 0; i <= n; i++)
	{
		if(sum[i] > m) break;
		int res = (m - sum[i]) / num * 2 + i;
		ans = max(ans, res);
	}
	cout << ans;
}