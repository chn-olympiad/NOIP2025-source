//T2 20pts
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxN = 15;
const int maxM = 30;
int c, t, n;
ll ans, m, p[maxN], a[maxN], dp[maxN][maxM];
struct node
{
	ll a, w;
} pw[maxN];
bool cmp(node a, node b)
{
	if (a.a * b.w == b.a * a.w) { return a.a > b.a; }
	else { return a.a * b.w > b.a * a.w; }
}
void dfs(int x)
{
	if (x > n)
	{
		ll mx = 0, res = 0, tmp = m;
		memset(dp, 0, sizeof(dp));
		for (int i = 1; i <= n; i++)
		{
			for (int j = 0; j <= tmp; j++)
			{
				if (j >= p[i]) { dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - p[i]] + a[i]); }
				else { dp[i][j] = dp[i - 1][j]; }
			}
		}
		mx = dp[n][tmp];
		for (int i = 1; i <= n; i++) { pw[i] = { a[i], p[i] }; }
		sort(pw + 1, pw + n + 1, cmp);
		for (int i = 1; i <= n; i++)
		{
			if (tmp >= pw[i].w) { tmp -= pw[i].w; res += pw[i].a; }
		}
		if (mx == res) { ans++; }
		return;
	}
	for (int i = 1; i <= 2; i++)
	{
		p[x] = i;
		dfs(x + 1);
	}
}
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> c >> t;
	while (t--)
	{
		ans = 0;
		cin >> n >> m;
		for (int i = 1; i <= n; i++) { cin >> a[i]; }
		dfs(1);
		cout << ans << "\n";
	}
	return 0;
}
