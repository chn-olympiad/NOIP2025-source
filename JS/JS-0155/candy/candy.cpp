#include <bits/stdc++.h>
#define int long long
using namespace std;

int n, m, ans, s[100005];

struct node
{
	int x, y, num;
} a[100005];

bool cmp(node q, node p)
{
	if ((q.x + q.y) == (p.x + p.y)) return q.x < p.x;
	return (q.x + q.y) < (p.x + p.y);
}

bool cmp2(node q, node p)
{
	return q.x < p.x;
}

signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
	{
		cin >> a[i].x >> a[i].y;
		a[i].num = i;
	}
	sort(a + 1, a + n + 1, cmp);
	int p2 = a[1].x + a[1].y;
	sort(a + 1, a + n + 1, cmp2);
	for (int i = 1; i <= n; i++)
		s[i] = s[i - 1] + a[i].x;
	for (int i = 0; i <= n; i++)
	{
		if (s[i] > m) break;
		ans = max(ans, i + ((m - s[i]) / p2) * 2);
	}
	cout << ans << endl;
	return 0;
}
