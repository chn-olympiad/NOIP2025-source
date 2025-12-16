#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 100010;
const int inf = 0x7fffffff;

struct Item
{
	int x, y;
	bool operator < (const Item &u) { return x < u.x; }
} a[N];

int n;
ll m, ans;

signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	scanf("%d%lld", &n, &m);
	for (int i = 1; i <= n; i++) scanf("%d%d", &a[i].x, &a[i].y);
	sort(a + 1, a + n + 1);
	int mn = inf;
	for (int i = 1; i <= n; i++) mn = min(mn, a[i].x + a[i].y);
	ans = 0;
	for (int i = 1; i <= n; i++)
	{
		if (a[i].x * 2 > mn) break;
		if (a[i].x > m)
		{
			printf("%lld", ans);
			return 0;
		}
		ans++;
		m -= a[i].x;
		swap(a[i].x, a[i].y);
	}
	ans += m / mn * 2, m -= m / mn * mn;
	sort(a + 1, a + n + 1);
	for (int i = 1; i <= n; i++)
	{
		if (a[i].x > m) break;
		ans++;
		m -= a[i].x;
	}
	printf("%lld", ans);
	return 0;
}
