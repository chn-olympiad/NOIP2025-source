#include <bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN = 1e5 + 10;
const int MAXNUM = 2147483647;

int x[MAXN] = {};

signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int n, m;
	cin >> n >> m;
	int minxy = MAXNUM;
	for (int i = 1; i <= n; i++)
	{
		int y;
		cin >> x[i] >> y;
		minxy = min(minxy, x[i] + y);
	}
	sort(x + 1, x + n + 1);
	int ans = 0;
	for (int i = 0; i <= n; i++)
	{
		if (x[i] > minxy)
			break;
		if (i != 0)	x[i] += x[i-1];
		ans = max(ans, i + (m - x[i]) / minxy * 2);
	}
	cout << ans << endl;
	return 0;
}
