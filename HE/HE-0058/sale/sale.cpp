#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e3 + 10, inf = 2e18, M = 998244353;
int n, m, c, T, a[N], sta[N], ans, sum, ct, f[4 * N];
struct Node
{
	int x, y;
	double w;
	int id;
} b[N];
bool cmp(Node a, Node b)
{
	if (a.w != b.w)
		return a.w > b.w;
	if (a.x != b.x)
		return a.x > b.x;
	return a.id < b.id;
}
void dfs(int pos)
{
	if (pos > n)
	{
		for (int i = 1; i <= n; i++)
			b[i] = {a[i], sta[i], a[i] * 1.0 / sta[i], i};
		sort(b + 1, b + 1 + n, cmp);
		sum = ct = 0;
		for (int i = 1; i <= n; i++)
		{
//			cout<<b[i].x<<' '<<b[i].y<<' ';
			ct += b[i].y;
			if (ct > m)
			{
				ct -= b[i].y;
				continue;
			}
			sum += b[i].x;
		}
		memset(f, 0, sizeof f);
		for (int i = 1; i <= n; i++)
			for (int j = m; j >= sta[i]; j--)
				f[j] = max(f[j], f[j - sta[i]] + a[i]);
		if (f[m] == sum)
			ans++;
		return;
	}
	sta[pos] = 2;
	dfs(pos + 1);
	sta[pos] = 1;
	dfs(pos + 1);
}
int qpow(int x, int y)
{
	int ret = 1;
	while (y)
	{
		if (y & 1)
			ret = ret * x % M;
		y >>= 1, x = x * x % M;
	}
	return ret; 
}
signed main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> T;
	while (T--)
	{
		cin >> n >> m;
		for (int i = 1; i <= n; i++)
			scanf("%lld", &a[i]);
		sort(a + 1, a + 1 + n);
		ans = 0;
		if (c <= 5 && c >= 1)
		{
			dfs(1);
			cout << ans % M << '\n';
		}
		else if (c == 18)
			cout << qpow(2, n) << '\n';
		else if (m == 2)
		{
			for (int i = n; i > 1; i--)
				for (int j = i - 1; j; j--)
				{
					int k = n;
					while (k == i || k == j)
						k--;
					if (k < j)
						ans = (ans + qpow(2, j - 1)) % M;
					else if (a[i] + a[j] >= a[k])
						ans = (ans + qpow(2, j - 1)) % M;
					else if (a[k] >= a[i] * 2)
						ans = (ans + qpow(2, j - 1)) % M;
				}
			for (int i = n - 1; i; i--)
				if (a[i] * 2 <= a[n])
					ans = (ans + 1) % M;
			cout << (ans + 2) % M << '\n';
		}
	}
	return 0;
} 
/*
1 1
5 2
1 3 7 9 11

0 1
7 2
1 3 7 9 11 14 6
*/
