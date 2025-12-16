#include <bits/stdc++.h>
using namespace std;
const int MAXN = 5010;
const int MOD = 998244353;
struct Node
{
	int a, w, id;
	double aw;//ÐÔ¼Û±È
} a[MAXN], b[MAXN];
long long c, t, n, m, ans;
bool cmp(Node x, Node y)
{
	if (x.aw == y.aw)
	{
		if (x.a == y.a)
			return x.id < y.id;
		return x.a > y.a;
	}
	return x.aw > y.aw;
}
long long Msolve()
{
	long long num[MAXN], maxx = 0;
	for (int i = 1; i <= n; i++)
	{
		b[i] = a[i];
		num[i] = i;
	}
	do
	{
		long long mm = m, sum = 0;
		for (int i = 1; i <= n; i++)
			if (b[num[i]].w <= mm)
			{
				mm -= b[num[i]].w;
				sum += b[num[i]].a;
			}
		maxx = max(maxx, sum);
	} while(next_permutation(num + 1, num + n + 1));
	return maxx;
}
void Rsolve()
{
	long long mm = m, sum = 0;
	for (int i = 1; i <= n; i++)
		b[i] = a[i];
	sort(b + 1, b + n + 1, cmp);
	for (int i = 1; i <= n; i++)
		if (b[i].w <= mm)
		{
			mm -= b[i].w;
			sum += b[i].a;
		}
	if (sum == Msolve())
		ans++;
}
void dfs(int id, int num)
{
	a[id].w = num;
	a[id].aw = 1.0 * a[id].a / a[id].w;
	if (id == n)
	{
		Rsolve();
		return ;
	}
	dfs(id + 1, 1);
	dfs(id + 1, 2);
}
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	while(t--)
	{
		ans = 0;
		cin >> n >> m;
		for (int i = 1; i <= n; i++)
		{
			cin >> a[i].a;
			a[i].id = i;
		}
		dfs(1, 1);
		dfs(1, 2);
		cout << ans % MOD << endl;
	}
	return 0;
}
