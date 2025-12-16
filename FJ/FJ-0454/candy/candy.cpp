#include <bits/stdc++.h>
using namespace std;
#define FILE(x) freopen(x".in", "r", stdin); freopen(x".out", "w", stdout)
#define ll long long
const int N = 1e5 + 5;
int n, x[N], y[N], mn; ll m, s, ans;
int main()
{	
	FILE("candy");
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin >> n >> m; mn = 2.1e9;
	for (int i = 1; i <= n; i++) cin >> x[i] >> y[i], mn = min(mn, x[i] + y[i]);
	sort(x + 1, x + n + 1); s = m / mn; ans = s * 2; m = m - s * mn;
	for (int i = 1; i <= n; i++)
	{
		if (m < x[i]) 
		{
			ll dlt = x[i] - m, nd = (dlt + mn - 1) / mn;
			if (s < nd) break;
			s -= nd; m += nd * mn;
		}
		m -= x[i]; ans = max(ans, s * 2 + i);
	}
	cout << ans << "\n";
	return 0;	
} 
