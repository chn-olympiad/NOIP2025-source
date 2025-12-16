// long long!!!
#include <bits/stdc++.h>
using namespace std;
const int N = 5005, P = 998244353;
int n, m, s;
int a[N];
long long f[N << 1];
int w[N];
struct node
{
	int a, w;
	node() {}
} b[N];
inline bool Check()
{
	for (int i = 1; i <= n; ++i)
		b[i].a = a[i], b[i].w = w[i];
	sort(b + 1, b + n + 1, [&](node x, node y) { return 1.0 * x.a / x.w > 1.0 * y.a / y.w; });
	int t = m;
	long long s1 = 0;
	for (int i = 1; i <= n; ++i)
		if (t >= b[i].w)
			t -= b[i].w, s1 += b[i].a;
	fill(f + 1, f + m + 1, 0);
	for (int i = 1; i <= n; ++i)
		for (int j = m; j >= w[i]; --j)
			f[j] = max(f[j], f[j - w[i]] + a[i]);
	return f[m] == s1;
}
void Dfs(int i)
{
	if (i > n)
	{
		if (Check())
			++s;
		return;
	}
	w[i] = 1;
	Dfs(i + 1);
	w[i] = 2;
	Dfs(i + 1);
}
inline void Solve()
{
	s = 0;
	cin >> n >> m;
	for (int i = 1; i <= n; ++i)
		cin >> a[i];
	Dfs(1);
	cout << s << '\n';
}
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
//	Init();
	int c, t;
	cin >> c >> t;
	while (t-- != 0)
		Solve();
	return 0;
}
