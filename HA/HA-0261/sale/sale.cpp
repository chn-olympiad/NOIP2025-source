#include <iostream>
#include <algorithm>
#include <cstring>
using namespace std;
const int mod = 998244353;
int C, t, n, m, ans;
long long f[21][41];
struct node
{
	int w, c, id;
	double p; 
}a[5001];
bool cmp(node num1, node num2)
{
	if (num1.p != num2.p)
		return num1.p > num2.p;
	if (num1.w != num2.w)
		return num1.w > num2.w;
	return num1.id < num2.id;
}
bool cmp2(node num1, node num2)
{
	return num1.id < num2.id;
}
int qpow(int num1, int num2)
{
	int res = 1;
	while (num2)
	{
		if (num2 & 1)
			res = 1ll * res * num1 % mod;
		num1 = 1ll * num1 * num1 % mod;
		num2 >>= 1;
	}
	return res;
}
void dfs(int now)
{
	if (now == n)
	{
		memset(f, 0, sizeof(f));
		for (int i = 1; i <= n; i++)
			for (int j = 1; j <= m; j++)
			{
				f[i][j] = f[i - 1][j];
				if (j >= a[i].c)
					f[i][j] = max(f[i][j], f[i - 1][j - a[i].c] + a[i].w);
			}
//		cout << f[n][m] << ' ';
		sort(a + 1, a + n + 1, cmp);
		long long nm = m, res = 0;
		for (int i = 1; i <= n; i++)
		{
			if (a[i].c > nm)
				continue;
			nm -= a[i].c;
			res += a[i].w;
		}
//		cout << res << '\n';
		if (res == f[n][m])
			ans++;
		sort(a + 1, a + n + 1, cmp2);
		return;
	}
	a[now + 1].p = a[now + 1].w;
	a[now + 1].c = 1;
	dfs(now + 1);
	a[now + 1].p = a[now + 1].w / 2.0;
	a[now + 1].c = 2;
	dfs(now + 1);
}
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
//	freopen("sale3.in", "r", stdin);
//	freopen("sale_me.out", "w", stdout);
//	system("fc sale_me.out sale3.ans");
	cin >> C >> t;
	while (t--)
	{
		cin >> n >> m;
		ans = 0;
		for (int i = 1; i <= n; i++)
		{
			cin >> a[i].w;
			a[i].id = i;
		}
		if (n <= 20)
		{
			dfs(0);
			cout << ans << '\n';
		}
		else
			cout << qpow(2, n) << '\n';
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
