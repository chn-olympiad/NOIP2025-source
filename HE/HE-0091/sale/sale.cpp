#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int mod = 998244353, N = 5001;
int c, t, n, m, a[N];
ll f[N * 2];
int w[N], ans;
struct node
{
	int id, a, w;
}r[N];
bool operator < (const node x, const node y)
{
	if ((double)x.a / x.w != (double)y.a / y.w)
		return (double)x.a / x.w > (double)y.a / y.w;
	if (x.a != y.a) return x.a > y.a;
	return x.id < y.id;
}
void DFS(int dep)
{
	if (dep > n)
	{
		memset(f, 0, sizeof f);
		for (int i = 1; i <= n; i++)
			for (int j = m; j >= w[i]; j--)
				f[j] = max(f[j], f[j - w[i]] + a[i]);
		for (int i = 1; i <= n; i++)
			r[i] = {i, a[i], w[i]};
		sort(r + 1, r + n + 1);
		ll res = 0;
		int money = m;
		for (int i = 1; i <= n; i++)
			if (money >= r[i].w)
			{
				money -= r[i].w;
				res += r[i].a;
			}
		if (res == f[m]) ans++;
		return;
	}
	w[dep] = 1;
	DFS(dep + 1);
	w[dep] = 2;
	DFS(dep + 1);
}
int Pow(ll a, int b)
{
	ll mul = 1;
	while (b)
	{
		if (b & 1) mul = mul * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return mul;
}
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	if (c >= 7 && c <= 9 || c == 14 || c == 15)
	{
		while (t--)
		{
			cin >> n >> m;
			for (int i = 1; i <= n; i++)
				cin >> a[i];
			sort(a + 1, a + n + 1);
			int x = upper_bound(a + 1, a + n + 1, a[n] / 2.0) - a;
			cout << (Pow(2, x - 1) + Pow(2, n - 1)) % mod << endl;
		}
		return 0;
	}
	if (c == 18)
	{
		while (t--)
		{
			ans = 0;
			cin >> n >> m;
			for (int i = 1; i <= n; i++)
				cin >> a[i];
			for (int i = 1; i <= n; i++)
				ans = ans * 2 % mod;
			cout << ans << endl;
		}
		return 0;
	}
	while (t--)
	{
		ans = 0;
		cin >> n >> m;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		DFS(1);
		cout << ans << endl;
	}
	return 0;
}
