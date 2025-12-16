#include <bits/stdc++.h>
#define int long long
using namespace std;
int n, m, minn = 1e18, ans;
struct T{
	int x, y;
	bool operator< (T o) {return x < o.x;}
} a[100005];
signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> a[i].x >> a[i].y;
	sort(a + 1, a + n + 1);
	for (int i = 1; i <= n; i++) minn = min(minn, a[i].x + a[i].y);
	for (int i = 0; i <= n; i++)
	{
		m -= a[i].x;
		if (m < 0) break;
		ans = max(ans, i + m / minn * 2); 
	}
	cout << ans;
	return 0;
}
