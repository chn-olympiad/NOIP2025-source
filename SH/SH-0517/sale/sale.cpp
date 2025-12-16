#include <iostream>
#include <algorithm>
using namespace std;
typedef long long ll;
#define mod 998244353
int ce, t, n, m;
ll ans, mx, a[50001];
struct node
{
	ll pos, a, w;
}c[50001];
bool cmp(node x, node y)
{
	if (x.a * y.w != x.w * y.a) return x.a * y.w > x.w * y.a;
	if (x.a != y.a) return x.a > y.a;
	return x.pos < y.pos;
}
void sm(int x, ll now, ll sum)
{
	if (x > n)
	{
		mx = max(mx, sum);
		return;
	}
	if (now >= c[x].w) sm(x + 1, now - c[x].w, sum + c[x].a);
	sm(x + 1, now, sum);
}
void dfs(int x)
{
	if (x > n)
	{
		ll now = 0, mt = m;
		for (int i = 1; i <= n; i++) c[i].a = a[i], c[i].pos = i;
		sort(c + 1, c + n + 1, cmp);
		for (int i = 1; i <= n; i++)
		{
			if (mt >= c[i].w)
			{
				mt -= c[i].w;
				now += c[i].a;
			}
		}
		mx = 0;
		sm(1, m, 0);
		if (mx == now) 
		{
			++ans; 
			ans %= mod;
		}
		return;
	}
	c[x].w = 1;
	dfs(x + 1);
	c[x].w = 2;
	dfs(x + 1);
}
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> ce >> t;
	while (t--)
	{
		ans = 0;
		cin >> n >> m;
		for (int i = 1; i <= n; i++) cin >> a[i];
		dfs(1);
		cout << ans << '\n';
	}
	return 0;
}
