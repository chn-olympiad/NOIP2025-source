#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 10;
ll x[N], y[N];
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int n;
	ll m, minn = 1e18;
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> x[i] >> y[i], y[i] += x[i], minn = min(minn, y[i]);
	sort(x + 1, x + n + 1);
	ll sum = 0, ans = m / minn * 2;
	for (int i = 1; i <= n; i++)
	{
		sum += x[i];
		if (sum > m) break;
		ans = max(ans, i + (m - sum) / minn * 2);
	}
	cout << ans << "\n";
	return 0;
} 
