#include <bits/stdc++.h>
using i64 = long long;
using ui64 = unsigned long long;
using namespace std;
const int N = 5005, mod = 998244353;
int T = 1, c, n, m, a[N], ans, p[N];
i64 f[N];
struct node{int v, num;}b[N];
void dfs (int dep)
{
    if (dep > n)
    {
        for (int i = 1; i <= n; ++ i)
            b[i] = {a[i], p[i]};
        for (int i = 1; i <= m; ++ i)
			f[i] = -1e18;
        for (int i = 1; i <= n; ++ i)
            for (int j = m; j >= p[i]; -- j)
                f[j] = max (f[j], f[j - p[i]] + a[i]);
        i64 mx = 0, res = 0;
        for (int i = 1; i <= m; ++ i)
            mx = max (mx, f[i]);
        sort (b + 1, b + n + 1, [](node a, node b){return a.v * b.num != b.v * a.num ? a.v * b.num > b.v * a.num : a.v > b.v;});
        int tmp = m;
        for (int i = 1; i <= n; ++ i)
            if (tmp >= b[i].num)
                tmp -= b[i].num,
                res += 1ll * b[i].v;
        if (res == mx)
            ++ ans;
        return;
    }
    p[dep] = 2;
    dfs (dep + 1);
    p[dep] = 1;
    dfs (dep + 1);
}
void solve ()
{
    cin >> n >> m;
    for (int i = 1; i <= n; ++ i)
        cin >> a[i];
    ans = 0;
    if (n <= 10)
    {
        dfs (1);
        cout << ans << '\n';
        return;
    }
    if (m == 2 * n - 1)
    {
        i64 ans = 1;
        for (int i = 1; i <= n; ++ i)
            ans <<= 1,
            ans %= mod;
        cout << ans << '\n';
        return;
    }
    bool fl = 1;
    for (int i = 1; i < n; ++ i)
        fl &= a[i] == a[i + 1];
    if (fl)
    {
        i64 ans = 1;
        for (int i = 1; i <= n; ++ i)
			ans <<= 1,
			ans %= mod;
		cout << ans << '\n';
		return;
    }
}
signed main ()
{
	ios::sync_with_stdio (0);
	cin.tie (0);
	freopen ("sale.in", "r", stdin);
	freopen ("sale.out", "w", stdout);
    cin >> c >> T;
	while (T --)
		solve ();
	return 0;
}
