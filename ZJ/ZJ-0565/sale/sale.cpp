#include <bits/stdc++.h>
#define int long long
const int N = 5e3 + 5;

int n, m, a[N], w[N], ans, dp[N << 1];
struct node
{
	int a, w;
	double a_w;
}p[N];

inline bool cmp(const node &_, const node &__)
{
	if (_.a_w == __.a_w) return _.a > __.a;
	return _.a_w > __.a_w;
}

inline bool doit()
{
	for (int i = 1; i <= n; ++i)
		p[i] = {a[i], w[i], 1.0 * a[i] / w[i]};
	
	for (int i = 0; i <= m; ++i) dp[i] = 0;
	
	for (int i = 1; i <= n; ++i)
		for (int j = m; j >= p[i].w; --j)
			dp[j] = std::max(dp[j], dp[j - p[i].w] + p[i].a);
	
	std::stable_sort(p + 1, p + 1 + n, cmp);
	
	int t = m, res = 0;
	for (int i = 1; i <= n; ++i)
		if (t >= p[i].w) t -= p[i].w, res += p[i].a;	
	
	return res == dp[m];
}

inline void dfs(const int &step)
{
	if (step == n + 1)
	{
		ans += doit();
		return ;
	}
	w[step] = 1; dfs(step + 1);
	w[step] = 2; dfs(step + 1);
}

inline void solve()
{
	std::cin >> n >> m; ans = 0;
	for (int i = 1; i <= n; ++i)	
		std::cin >> a[i];
		
	dfs(1); std::cout << ans << '\n';
}

signed main()
{
	std::freopen("sale.in", "r", stdin);
	std::freopen("sale.out", "w", stdout);
	
	std::ios::sync_with_stdio(0), std::cin.tie(0), std::cout.tie(0);
	
	int c, T; std::cin >> c >> T;
	while (T--) solve();
	return 0;
}
/*
0 1
3 2
1 3 5
*/