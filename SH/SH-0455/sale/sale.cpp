#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e3 + 5, mod = 998244353;

struct Node
{
	int a, b, c;
} tmp[N];

int c, T, n, m, ans, a[N], dp[N][N], two[N], C[N][N];

void clear1()
{
	ans = 0;
}

bool cmp (Node xx, Node yy)
{
	if (xx.c != yy.c)	return xx.c > yy.c;
	else	return xx.a > yy.a;
}

bool check (int mask)
{
	int m2 = m, sum = 0;
	for (int i = 1; i <= n; i++)
		for (int j = 0; j <= m; j++)
			dp[i][j] = 0;
	for (int i = 1; i <= n; i++)
	{
		if ((mask >> i - 1) & 1)	tmp[i] = {a[i], 2, a[i] / 2};
		else	tmp[i] = {a[i], 1, a[i]};
	}
	sort (tmp + 1, tmp + n + 1, cmp);
	for (int i = 1; i <= n; i++)
		for (int j = 0; j <= m; j++)
		{
			dp[i][j] = dp[i - 1][j];
			if (j >= tmp[i].b)	dp[i][j] = max(dp[i][j], dp[i - 1][j - tmp[i].b] + tmp[i].a);
		}
	for (int i = 1; i <= n; i++)
	{
		if (m2 < tmp[i].b)	continue;
		m2 -= tmp[i].b; sum += tmp[i].a;
	}
	return sum == dp[n][m];
}

void solve1()
{
	clear1();
	for (int mask = 0; mask < (1 << n); mask++)
		if (check(mask))	ans++;
	cout << ans << "\n";
}

void solve2()
// m = 2 不合格，只有可能是
// 1. x / 2 > y && x / 2 > z && y + z > x
// 2. x / 2 < y && x / 2 < z && y + z < x 
// x 一定是 / 2 里面的最大值，y z 一定是 / 1 里面的最大值。 
{
	ans = two[n];
	sort (a + 1, a + n + 1, greater <int>()); 
	for (int x = 1; x <= n; x++)
		for (int y = x + 1; y < n; y++)
		{
			int z = y + 1;
			if (a[x] / 2 > a[y] && a[x] / 2 > a[z] && a[y] + a[z] > a[x])	ans--;
			if (a[x] / 2 < a[y] && a[x] / 2 > a[z] && a[y] + a[z] < a[x])	ans--;
		}
	cout << (ans + mod) % mod << "\n";
}

signed main()
{
	freopen ("sale.in", "r", stdin);
	freopen ("sale.out", "w", stdout);
	cin >> c >> T;
	two[0] = 1;
	for (int i = 1; i <= 5000; i++)
	{
		C[i][0] = 1;
		two[i] = two[i - 1] * 2 % mod;
		for (int j = 1; j <= 5000; j++)
			C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % mod;
	}
	while (T--)
	{
		cin >> n >> m;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		if (c <= 5)	solve1(); //打暴力 
		else if (c == 18)	cout << two[n] << "\n"; // 价值全部相同的话，最优解也只能按照性价比
		else if (m == 2)	solve2(); 
		else if (m == 2 * n - 1)	cout << two[n] << "\n"; 
		// 如果不是全部 2 一定最优解 ；全部 2 了也是最优解 
	}
	return 0;
} 
