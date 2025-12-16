#include <bits/stdc++.h>
#define int long long
#define db double
using namespace std;
const int MOD = 998244353;
const int N = 5e3 + 10;
int c, t, n, m, a[N], w[N], ans, f[2 * N];
struct Node
{
	db b;
	int a, w;
} yd[N];
bool cmp(const Node &A, const Node &B)
{
	if (A.b == B.b)
		return A.a > B.a;
	return A.b > B.b;
}
int dp()
{
	memset(f, 0, sizeof f);
	for (int i = 1; i <= n; i++)
	{
		for (int j = m; j >= w[i]; j--)
			f[j] = max(f[j], f[j - w[i]] + a[i]);
	}
	return f[m];
}
void dfs(int x)
{
	if (x == n + 1)
	{
		int mm = m, res = 0;
		for (int i = 1; i <= n; i++)
			yd[i] = {1.0 * a[i] / w[i], a[i], w[i]};
		sort(yd + 1, yd + n + 1, cmp);
		for (int i = 1; i <= n; i++)
		{
			if (mm >= yd[i].w)
			{
				mm -= yd[i].w;
				res += yd[i].a;
			}
		}
		if (res == dp())
			ans++;
		return;
	}
	w[x] = 1;
	dfs(x + 1);
	w[x] = 2;
	dfs(x + 1);
}
signed main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while (t--)
	{
		ans = 0;
		cin >> n >> m;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		dfs(1);
		cout << ans % MOD << "\n";
	}
}
