#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
typedef unsigned long long ULL;
const int N = 3005;
const ULL INF = 1e9;
int n, m, w[N];
LL s[N], f[N][N];
int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for (int i = 1; i <= n; i ++)
	{
		scanf("%d", &w[i]);
		s[i] = s[i - 1] + w[i];
	}
	memset(f, -0x3f, sizeof f);
	for (int len = 1; len <= n; len ++)
	{
		for (int l = 1; l + len - 1 <= n; l ++)
		{
			int r = l + len - 1;
			for (int i = l; i <= r; i ++)f[i][len] = max(f[i][len], s[r] - s[l - 1]);
		}
	}
	scanf("%d", &m);
	for (int i = 1; i <= m; i ++)
	{
		int l, r;
		scanf("%d%d", &l, &r);
		ULL res = 0;
		for (int j = 1; j <= n; j ++)
		{
			LL ans = -INF;
			for (int len = l; len <= r; len ++)ans = max(ans, f[j][len]);
			res ^= (1ULL * j * ans);
		}
		printf("%llu\n", res);
	}
	return 0;
}
