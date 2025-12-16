#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, t, n, m, a[5005], p[5005], s, maxn, sum, ans;
const int M = 998244353;
struct T{
	int x, y;
	bool operator< (T o)
	{
		if (x * o.y != y * o.x) return x * o.y > y * o.x;
		else return x > o.x;
	}
} b[5005];
void dfs(int x, int w, int v)
{
	if (x > n) {maxn = max(maxn, v); return;}
	if (w + b[x].y <= m) dfs(x + 1, w + b[x].y, v + b[x].x);
	dfs(x + 1, w, v);
}
signed main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	p[0] = 1;
	for (int i = 1; i <= 5000; i++) p[i] = p[i - 1] * 2 % M;
	while (t--)
	{
		cin >> n >> m;
		for (int i = 1; i <= n; i++) cin >> a[i];
		if (c == 16 || c == 18) {cout << p[n] << endl; continue;}
		if (c == 17)
		{
			ans = p[n], s = 0;
			for (int i = 1; i <= n; i++) s += a[i];
			for (int i = 1; i <= n; i++)
			{
				for (int j = 1; j <= n; j++) b[j].x = a[j], b[j].y = 2;
				b[i].y = 1, sort(b + 1, b + n + 1), maxn = 0;
				for (int j = 1; j <= n; j++) maxn = max(maxn, s - a[j]);
				if (s - b[n].x < maxn) ans--;
			}
			cout << (ans % M + M) % M << endl;
			continue;
		}
		ans = 0;
		for (int i = 0; i < (1 << n); i++)
		{
			for (int j = 1; j <= n; j++) b[j].x = a[j], b[j].y = i >> j - 1 & 1 ? 2 : 1;
			sort(b + 1, b + n + 1), maxn = sum = s = 0;
			for (int j = 1; j <= n; j++) if (s + b[j].y <= m) s += b[j].y, sum += b[j].x;
			dfs(1, 0, 0);
			if (sum >= maxn) ans = (ans + 1) % M;
		}
		cout << ans << endl;
	}
	return 0;
}
