#include <bits/stdc++.h>
#define ll long long
#define D(x) cout << #x << ": " << x << ' '
#define DE(x) cout << #x << ": " << x << '\n'
using namespace std;
struct node
{
	ll x, y;
	bool operator < (const node &t) const
	{
		if (x == t.x)
			return y < t.y;
		return x < t.x;
	}
} a[110000];
ll n, m;
int main()
{
	ios ::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	ll mn = LLONG_MAX;
	for (int i = 1; i <= n; i++)
		cin >> a[i].x >> a[i].y, mn = min(mn, a[i].x + a[i].y);
	sort(a + 1, a + 1 + n);
	ll res = m, ans = 0, cnt = 0;
	for (int i = 1; i <= n; i++)
	{
		if (res < 0)
			break;
		ans = max(ans, cnt + res / mn * 2);
		res -= a[i].x, cnt++;
	}
	cout << ans << '\n';
	return 0;
}
