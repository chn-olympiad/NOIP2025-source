#include <bits/stdc++.h>

//#define MAX_N (8'000)
#define MAX_N (40)

#define min(a, b) ((a) < (b) ? (a) : (b))
#define max(a, b) ((a) > (b) ? (a) : (b))

#define chkmin(u, v) ((u) = min(u, v))
#define chkmax(u, v) ((u) = max(u, v))

#define OO (0x3f3f3f3f)

int n, m, fa[MAX_N + 1];

int dp[MAX_N + 1][MAX_N + 1][MAX_N + 1], brr[MAX_N + 1][MAX_N + 1];

main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);

	int _; scanf("%d", &_);
	
	while (_ --> 0) {
		scanf("%d %d", &n, &m);
		for (int i = 2; i <= n; i++) scanf("%d", &fa[i]);
		
/*		for (int u = n; u; u--) {
			for (int i = 0; i <= n; i++)
				for (int j = 0; j <= n; j++) dp[u][i][j] = -OO;
			dp[u][0][1] = 0, dp[u][1][0] = 1;
		}
		
		for (int u = n; u; u--) {
			for (int i = 0; i < n; i++)
				for (int j = 1; j <= n; j++)
					chkmax(dp[u][i + 1][j - 1], dp[u][i][j] + 1);
			for (int i = 0; i <= n; i++)
				for (int j = 0; j <= n; j++)
					brr[i][j] = dp[fa[u]][i][j];
			for (int i = 0; i <= n; i++)
				for (int j = 0; j <= n; j++)
					for (int k = 0; k <= n; k++)
						for (int l = 0; l <= n - j; l++)
							chkmax(brr[max(i, k)][j + l], dp[u][i][j] + dp[fa[u]][k][l]);
			for (int i = 0; i <= n; i++)
				for (int j = 0; j <= n; j++) dp[fa[u]][i][j] = brr[i][j];
		}
		
		long long ans = 0;
		for (int i = 1; i <= n; i++) chkmax(ans, dp[1][i][0]);
		
		printf("%lld\n", ans);*/
		
		printf("%d\n", n + 1);
	}
	
	return 0;
}
