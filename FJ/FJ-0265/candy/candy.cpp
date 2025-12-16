#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int MAXN = 100005;
ll n, m, ans, minn = 1e18;
ll dp[MAXN];
bool vis[MAXN];
struct Candy{
	ll x, y;
}a[MAXN];
struct Point{
	ll w, id;
};
priority_queue <Point> q;
bool operator < (const Point &u, const Point &v)
{
	return u.w < v.w;
}
ll ch(Candy u, int id)
{
	if (vis[id])
		return u.y;
	else return u.x;
}
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> n >> m;
	for (int i = 1; i <= n; i ++)
	{
		cin >> a[i].x >> a[i].y;
		q.push((Point){a[i].x, i});
		minn = min(minn, a[i].x + a[i].y);
	}
	if (m <= 1e4)
	{
		dp[0] = 0;
		for (int i = 1; i <= n; i ++)
			for (int k = 1; k <= m / min(a[i].x, a[i].y); k ++)
			{
				ll num = 0;
				if (k % 2 == 0)
					num = a[i].x * (k/2) + a[i].y * (k/2);
				else num = a[i].x * (k/2+1) + a[i].y * (k/2);
				if (num > m) break;
				for (int j = m; j >= num; j --)
					dp[j] = max(dp[j], dp[j - num] + k);
			}
		cout << dp[m] << "\n";
		return 0;
	}
	while (m)
	{
		Point num1 = q.top(); q.pop(); 
		Point num2 = q.top(); q.pop();
		ll sum = num1.w + num2.w;
		if (minn <= sum)
			{ ans += m / minn * 2; m %= minn; break; }
		m -= sum; ans += 2;
		int i = num1.id, j = num2.id;
		vis[i] = !vis[i]; vis[j] = !vis[j];
		q.push((Point){ch(a[i], i), i}); q.push((Point){ch(a[j], j), j});
	}
	if (m > q.top().w) ans ++;
	cout << ans << "\n";
	return 0;
}
