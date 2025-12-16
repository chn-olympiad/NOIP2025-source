#include <iostream>
#include <cstring>

using namespace std;

const int N = 3010;

int n, m;
int a[N];
int q[N];
int ans[N][N];

inline void solve()
{
	memset(ans, -0x3f, sizeof ans);
	for (int i = 1; i <= n; i ++ )
		for (int j = i; j <= n; j ++ )
			for (int k = i; k <= j; k ++ )
				ans[k][j - i + 1] = max(ans[k][j - i + 1], q[j] - q[i - 1]);
}

int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for (int i = 1; i <= n; i ++ )
		scanf("%d", &a[i]), q[i] = q[i - 1] + a[i];

	solve();

	int l, r, k;
	scanf("%d", &m);
	while (m -- )
	{
		scanf("%d%d", &l, &r);
		unsigned long long res = 0;
		for (int i = 1; i <= n; i ++ )
		{
			int mx = -1e9;
			for (int k = l; k <= r; k ++ )
				mx = max(mx, ans[i][k]);
			res ^= i * mx;
		}
		printf("%llu\n", res);
	}
}