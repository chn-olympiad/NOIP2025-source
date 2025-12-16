#include <bits/stdc++.h>
#define int long long

using namespace std;

int n, m;
struct node
{
	int x, y, id;
}a[200010];

bool cmp(node xx, node yy)
{
	return xx.x + xx.y < yy.x + yy.y;
}

bool cmp1(node xx, node yy)
{
	return xx.x < yy.x;
}
int ans;

signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for(int i = 1;i <= n;i ++) cin >> a[i].x >> a[i].y;
	sort(a + 1, a + n + 1, cmp);
	int mn = 1, mx = 1;
	for(int i = 1;i <= n;i ++)
	{
		a[i].id = i;
		if(a[i].x + a[i].y != a[1].x + a[1].y) continue;
		if(a[i].x < a[mn].x) mn = i;
		if(a[i].x > a[mx].x) mx = i;
	}
	int ans1 = 1, sum1 = a[mn].x;
	int val = a[1].x + a[1].y;
	ans = max(ans, ans1 + 2 * (int)((m - sum1) / val));
	sort(a + 1, a + n + 1, cmp1);
	for(int i = 1;i <= n;i ++)
	{
		if(a[i].id != mn)
		{
			if(sum1 + a[i].x > m) break;
			ans1 ++;
			sum1 += a[i].x;
			ans = max(ans, ans1 + 2 * (int)((m - sum1) / val));
		}
	}
	int ans2 = 0, sum2 = 0;
	ans = max(ans, ans2 + 2 * (int)((m - sum2) / val));
	for(int i = 1;i <= n;i ++)
	{
		if(a[i].id != mx)
		{
			if(sum2 + a[i].x > m) break;
			ans2 ++;
			sum2 += a[i].x;
			ans = max(ans, ans2 + 2 * (int)((m - sum2) / val));
		}
	}
	cout << ans;
	return 0;
}
