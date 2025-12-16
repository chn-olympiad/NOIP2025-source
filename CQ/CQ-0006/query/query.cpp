#include <iostream>
#include <algorithm>
#include <cstring>
#include <vector>
#include <cmath>
typedef long long ll;
typedef unsigned long long ull;
inline ll read() {ll x; return scanf("%lld", &x), x;}
namespace solve
{
	const int N = 5e4;
	const ll INF = 1e18;
	int n, q;
	int a[N + 5];
	int pos[N + 5], hh, tt;
	ll val[N + 5];
	inline void work(ll res[], int k)
	{
		ll sum = 0;
		for (int i = 1; i <= k - 1; i ++ ) sum += a[i];
		hh = 1, tt = 0;
		for (int i = k; i <= n + k - 1; i ++ )
		{
			if (i <= n) sum += a[i] - a[i - k];
			while (hh <= tt && pos[hh] < i - k + 1) hh ++ ;
			if (i <= n)
			{
				while (hh <= tt && val[tt] < sum) tt -- ;
				tt ++ , val[tt] = sum, pos[tt] = i;
			}
			res[i - k + 1] = std :: max(res[i - k + 1], val[hh]);
		}
	}
	ll res[N + 5];
	ll hy[33][33][N + 5];
	int main()
	{
		n = read();
		for (int i = 1; i <= n; i ++ ) a[i] = read();
		std :: memset(hy, -0x3f, sizeof hy);
		for (int i = 1; i <= 32; i ++ )
		{
			work(hy[i][i], i);
			for (int j = 1; j < i; j ++ )
			{
				for (int k = 1; k <= n; k ++ )
				{
					hy[j][i][k] = std :: max(hy[j][i - 1][k], hy[i][i][k]);
				}
			}
		}
		q = read();
		while (q -- )
		{
			int l = read(), r = read();
			if (r <= 32)
			{
				ull ans = 0;
				for (int i = 1; i <= n; i ++ ) ans ^= i * hy[l][r][i];
				printf("%llu\n", ans);
			}
			else
			{
				for (int i = 1; i <= n; i ++ ) res[i] = -INF;
				for (int i = l; i <= r; i ++ ) work(res, i);
				ull ans = 0;
				for (int i = 1; i <= n; i ++ ) ans ^= i * res[i];
				printf("%llu\n", ans);
			}
		}
		return 0;
	}
}
int main()
{
#ifdef LOCAL
	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);
#else
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
#endif
	int T = 1;
	while (T -- ) solve :: main();
	return 0;
}