#include <stdio.h>
#include <time.h>
#include <random>
#include <algorithm>
#define ll long long
constexpr int maxn = 25;
int n, m, a[maxn], ans;
struct Q
{
	double v;int ai, id, w;
}q[maxn], ne[maxn];
std::mt19937 rng(time(0));
ll check()
{
	ll res = 0;
	for (int i = 1;i <= 1000;i++)
	{
		shuffle(ne + 1, ne + 1 + n, rng);
		int lst = m;ll sum = 0;
		for (int i = 1;i <= n;i++)
			if (lst >= ne[i].w) lst -= ne[i].w, sum += ne[i].ai;
		res = std::max(res, sum);
	}
	return res;
}
void dfs(int depth)
{
	if (depth > n)
	{
		for (int i = 1;i <= n;i++)
			ne[i].ai = q[i].ai, ne[i].v = q[i].v, ne[i].id = q[i].id, ne[i].w = q[i].w;
		std::sort(ne + 1, ne + 1 + n, [](Q x, Q y){return x.v > y.v ? 1 : (x.v < y.v ? 0 : (x.ai > y.ai ? 1 : (x.ai < y.ai) ? 0 : x.id < y.id));});
		int lst = m;ll res = 0;
		for (int i = 1;i <= n;i++)
			if (lst >= ne[i].w) lst -= ne[i].w, res += ne[i].ai;
		if (check() == res) ans++;
		return;
	}
	for (int i = 1;i <= 2;i++)
		q[depth] = {(double)a[depth] / i, a[depth], depth, i}, dfs(depth + 1);
}
int main()
{
	freopen("sale.in", "r", stdin), freopen("sale.out", "w", stdout);
	int c, t;
	scanf("%d%d", &c, &t);
	while (t--)
	{
		ans = 0;
		scanf("%d%d", &n, &m);
		for (int i = 1;i <= n;i++)
			scanf("%d", &a[i]);
		dfs(1);
		printf("%d\n", ans);
	}
	return 0;
}
