#include <bits/stdc++.h>
using namespace std;

#define int long long
const int N = 1e5 + 5;

int n, m, x[N], y[N], p[N], ans = -6e18, mg = 6e18;

bool cmp(int o, int t)
{
	return x[o] < x[t];
}

signed main()
{
	ios :: sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; i++)
		cin >> x[i] >> y[i], mg = min(mg, x[i] + y[i]), p[i] = i;
	sort(p + 1, p + n + 1, cmp);
	int sr = 0;
	for(int i = 0; i <= n; i++)
	{
		// 枚举：有 i 种最终买了奇数个 
		if(i >= 1) sr += x[p[i]];
		if(sr > m) break;
		int lst = m - sr;
		ans = max(ans, i + lst / mg * 2ll);
	}
	cout << ans;
	return 0;
}

