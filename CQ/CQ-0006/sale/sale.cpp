#include <iostream>
#include <algorithm>
#include <cstring>
#include <vector>
#include <cmath>
typedef long long ll;
inline ll read() {ll x; return scanf("%lld", &x), x;}
namespace solve
{
	const int N = 5e3;
	const int mod = 998244353;
	int a[N + 5];
	int _C[N + 5][N + 5], pk[N + 5];
	inline void init()
	{
		for (int i = 0; i <= N; i ++ ) _C[i][i] = _C[i][0] = 1;
		for (int i = 1; i <= N; i ++ )
			for (int j = 1; j < i; j ++ )
				_C[i][j] = (_C[i - 1][j] + _C[i - 1][j - 1]) % mod;
		pk[0] = 1;
		for (int i = 1; i <= N; i ++ ) pk[i] = 2 * pk[i - 1] % mod;
	}
	inline int C(int n, int m) {return n < m || m < 0 ? 0 : _C[n][m];}
	int main()
	{
		int n = read(), m = read();
		for (int i = 1; i <= n; i ++ ) a[i] = read();
		std :: sort(a + 1, a + n + 1);
		int res = 1;
		for (int i = 1; i <= n; i ++ ) res = 2 * res % mod;
		for (int i = 1; i <= n; i ++ )
		{
			int t = 2 + 2 * (n - i) + i - 2, cnt = n - 2;
			int p = 0;
			for (int j = 1; j < i; j ++ ) if (2 * a[j] <= a[i]) p = j;
			for (int j = 1, k = p; j < i && a[j] != a[i]; j ++ )
			{
				while (k && a[k] >= a[i] - a[j]) k -- ;
				if (a[i] < 2 * a[j]) res = (res - (ll)pk[k] * C(cnt, t - m) % mod + mod) % mod;
				cnt -- , t -- ;
			}
		}
		printf("%d\n", res);
		return 0;
	}
}
int main()
{
#ifdef LOCAL
	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);
#else
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
#endif
	solve :: init();
	int c = read(); int T = read();
	while (T -- ) solve :: main();
	return 0;
}