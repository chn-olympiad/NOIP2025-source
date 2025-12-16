#include <bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN = 5010;

struct node
{
	int val, id, st, sw;
}dv[MAXN];

struct yyds
{
	int id_yyds, num_yyds;
}yy_ds[2*MAXN];

int a[MAXN], w[MAXN];
int n, m, num1, num2, ans;

int quick_power(int x)
{
	int b = 2, mul = 1;
	while (x != 0)
	{
		if (x % 2 == 1)
			x--, mul = mul * 2 % 998244353;
		else
		{
			mul = mul * mul % 998244353;
			x /= 2;
		}
	}
	return mul;
}

void DP()
{
	int dp[10010] = {};
	for (int i = 1; i <= n; i++)
	{
		for (int j = m; j >= dv[i].sw; j--)
			dp[j] = max(dp[j], dp[j-dv[i].sw] + dv[i].st);
	}
	num2 = dp[m];
	return;
}

bool cmp(node x, node y)
{
	if (x.val != y.val)	return x.val > y.val;
	if (x.st != y.st)	return x.st > y.st;
	return x.id < y.id;
}

bool cmp1(yyds x, yyds y)
{
	if (x.num_yyds != y.num_yyds)	return x.num_yyds < y.num_yyds;
	return x.id_yyds < y.id_yyds;
}

void dfs(int step)
{
	if (step == n + 1)
	{
		for (int i = 1; i <= n; i++)
		{
			dv[i].val = 2 * a[i] / w[i];
			dv[i].id = i;
			dv[i].st = a[i];
			dv[i].sw = w[i];
		}
		sort(dv + 1, dv + n + 1, cmp);
		int sum = 0;
		for (int i = 1; i <= n; i++)
		{
			sum += dv[i].sw;
			if (sum > m)
			{
				sum -= dv[i].sw;
				continue;
			}
			num1 += dv[i].st;
		}
		DP();
		if (num1 == num2)	ans = (ans + 1) % 998244353;
		num1 = 0, num2 = 0;
		return;
	}
	w[step] = 1;
	dfs(step+1);
	w[step] = 2;
	dfs(step+1);
	return;
}

signed main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c, t;
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> m;
		for (int i = 1; i <= n; i++)
		{
			cin >> a[i];
			yy_ds[i].num_yyds = a[i], yy_ds[i+n].num_yyds = a[i] * 2;
			yy_ds[i].id_yyds = i, yy_ds[i+n].id_yyds = i + n;
		}
		if (m == 2 * n - 1)
		{
			cout << quick_power(n) << endl;
		}
		else if (n <= 10)
		{
			dfs(1);
			cout << ans << endl;
		}
		else
		{
			int cnt = 0;
			sort(yy_ds + 1, yy_ds + 2 * n + 1, cmp1);
			for (int i = 1; i <= 2 * n; i++)
			{
				for (int j = i+1; j <= 2 * n; j++)
				{
					if (yy_ds[i].id_yyds > yy_ds[j].id_yyds)
						cnt++;
				}
			}
			cout << quick_power(n) - quick_power(cnt) << endl;
		}
		ans = 0;
	}
	return 0;
}
