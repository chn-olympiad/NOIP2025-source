#include <bits/stdc++.h>

#define MAX_N ((int) 1e5)

#define min(a, b) ((a) < (b) ? (a) : (b))
#define max(a, b) ((a) > (b) ? (a) : (b))

#define chkmin(u, v) ((u) = min(u, v))
#define chkmax(u, v) ((u) = max(u, v))

int n;
std::pair<int, int> c[MAX_N + 1];
long long m;

main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);

	scanf("%d %lld", &n, &m);
	for (int i = 1; i <= n; i++)
		scanf("%d %d", &c[i].first, &c[i].second);

	int even = c[1].first + c[1].second;
	for (int i = 2; i <= n; i++) chkmin(even, c[i].first + c[i].second);

	long long ans = m / even << 1;

	std::sort(c + 1, c + n + 1);
	for (int i = 1; i <= n; i++) {
		if ((m -= c[i].first) < 0) break;
		chkmax(ans, i + m / even * 2);
	}

	printf("%lld\n", ans);
	return (0 - 0);
} // 40min
