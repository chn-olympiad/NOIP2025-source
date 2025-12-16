#include <iostream>
#include <algorithm>
#include <cstring>
#include <vector>
#include <cmath>
typedef long long ll;
inline ll read() {ll x; return scanf("%lld", &x), x;}
namespace solve
{
	const ll N = 1e5;
	const ll INF = 1e18;
	struct node
	{
		ll x, y;
	} p[N + 5];
	int main()
	{
		ll n = read(), m = read();
		ll min = INF;
		for (ll i = 1; i <= n; i ++ )
		{
			ll x = read(), y = read();
			p[i] = {x, y};
			min = std :: min(min, x + y);
		}
		std :: sort(p + 1, p + n + 1, [] (node a, node b) {return a.x < b.x;});
		ll res = 0;
		for (ll i = 0, sum = 0; i <= n; i ++ )
		{
			res = std :: max(res, (m - sum) / min * 2 + i);
			sum += p[i + 1].x;
		}
		printf("%lld\n", res);
		return 0;
	}
}
int main()
{
#ifdef LOCAL
	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);
#else
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
#endif
	int T = 1;
	while (T -- ) solve :: main();
	return 0;
}