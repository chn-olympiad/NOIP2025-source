#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5010, NN = 10010;
ll a[N];
struct Node { ll w, v; }p[N], temp[N];
int n;
ll m;
ll f[NN];
int fin;
const ll mod = 998244353;
inline void dfs(int x)
{
	if (x > n)
	{
		for (int i = 1; i <= n; i++) p[i].v = a[i];
		for (int i = 1; i <= n; i++) temp[i] = p[i];
		sort(p + 1, p + n + 1, [](Node A, Node B)
		{
			if (A.v * 1.0 / A.w != B.v * 1.0 / B.w) return A.v * 1.0 / A.w > B.v * 1.0 / B.w;
			return A.v > B.v;
		});
		ll lft = m, ans = 0;
		for (int i = 1; i <= n; i++) if (lft >= p[i].w) lft -= p[i].w, ans += p[i].v;
		for (int i = 0; i <= m; i++) f[i] = 0;
		for (int i = 1; i <= n; i++)
			for (int j = m; j >= p[i].w; j--)
				f[j] = max(f[j], f[j - p[i].w] + p[i].v);
		if (f[m] == ans) fin++;
//		else for (int i = 1; i <= n; i++) cout << temp[i].w << " \n"[i == n];
		for (int i = 1; i <= n; i++) p[i] = temp[i];
		return;
	}
	p[x].w = 1, dfs(x + 1), p[x].w = 2, dfs(x + 1);
}
ll pw[N];
inline void solve()
{
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> a[i];
	fin = 0, dfs(1), cout << fin << "\n";
}
inline void solveA()
{
	cin >> n >> m, pw[0] = 1;
	for (int i = 1; i <= n; i++) cin >> a[i], pw[i] = (pw[i - 1] << 1) % mod;
	// only one '1'
	ll ans = pw[n];
	sort(a + 1, a + n + 1, greater<ll>());
	for (int f1 = 2; f1 <= n; f1++)
		if (a[f1] != a[1] && a[f1] * 2 > a[1]) ans = (ans - 1 + mod) % mod;
	for (int f1 = 2; f1 <= n; f1++)
		for (int s1 = f1 + 1; s1 <= n; s1++)
			if (2 * a[f1] > a[1] && a[f1] + a[s1] < a[1]) ans = (ans - pw[n - s1] + mod) % mod;
	cout << ans << "\n";
}
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c, T;
	cin >> c >> T;
	if (c == 16 || c == 18)
	{
		while (T--)
		{
			ll ans = 1;
			cin >> n >> m;
			for (int i = 1; i <= n; i++) cin >> m, ans = (ans << 1) % mod;
			cout << ans << "\n";
		}
		return 0;
	}
	if (c == 17)
	{
		while (T--)
		{
			int n, m;
			ll ans = 1;
			cin >> n >> m;
			for (int i = 1; i <= n; i++) cin >> a[i], ans = (ans << 1) % mod;
			sort(a + 1, a + n + 1);
			if (a[1] < a[2] && a[1] * 2 > a[2]) ans = (ans - 1 + mod) % mod;
			cout << ans << "\n";
		}
		return 0;
	 } 
	if (c == 7 || c == 8 || c == 9 || c == 14 || c == 15) 
	{
		while (T--) solveA();
		return 0;
	}
	while (T--) solve();
	return 0;
}

