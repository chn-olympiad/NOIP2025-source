#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 5 , inf = 1e18 + 7;
int n , m;
int a[N];
signed main ()
{
	freopen ("candy.in" , "r" , stdin);
	freopen ("candy.out" , "w" , stdout);
	ios::sync_with_stdio (0);
	cin.tie (0) , cout.tie (0);
	cin >> n >> m;
	int mn1 = inf , y;
	for (int i = 1;i <= n;i ++)
	{
		cin >> a[i] >> y;
		mn1 = min (mn1 , a[i] + y);
	}
	sort (a + 1 , a + n + 1);
	int sum = 0 , ans = -1;
	for (int i = 0;i <= n;i ++)
	{
		sum += a[i];
		if (sum > m) break;
		ans = max (ans , i + (m - sum) / mn1 * 2);
		// m - sum >= ax
	}
	cout << ans;
	return 0;
}