#include <stdio.h>
#include <queue>
#define ll long long
constexpr int maxn = 1e5 + 10;
int n, x[maxn], y[maxn], tot;ll m;bool vis[maxn];
struct T
{
	double q;int id;
	bool operator < (const T &y) const {return q > y.q;}
};
std::priority_queue<T> pq;
int main()
{
	freopen("candy.in", "r", stdin), freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	for (int i = 1;i <= n;i++)
		scanf("%d%d", &x[i], &y[i]), pq.push({(double)(x[i] + y[i]) / 2, i}), pq.push({x[i], i + n});
	ll ans = 0;
	while (!pq.empty() && m > 0)
	{
		auto u = pq.top();
		pq.pop();
		if (u.id > n)
		{
			if (m - x[u.id - n] >= 0)
				ans++, m -= x[u.id - n], vis[u.id - n] = 1;
		}
		else
		{
			bool flag = 0;
			if (vis[u.id] && m - y[u.id] >= 0) flag = 1, m -= y[u.id], ans++;
			if (m - x[u.id] - y[u.id] > 0) flag = 1;;
			ans += m / (x[u.id] + y[u.id]) * 2, m %= (x[u.id] + y[u.id]);
		
			if (flag && m - x[u.id] >= 0) pq.push({x[u.id], u.id + n}), vis[u.id] = 0;
		}
	}
	printf("%lld\n", ans);
	return 0;
}
