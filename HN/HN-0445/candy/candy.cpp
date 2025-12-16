#include <bits/stdc++.h>
using i64 = long long;
using ui64 = unsigned long long;
using namespace std;
const int N = 1e5 + 5;
int T = 1, n, x, y, a[N], b[N];
i64 m, ans;
void solve ()
{
    cin >> n >> m;
    for (int i = 1; i <= n; ++ i)
        cin >> x >> y,
        a[i] = x,
        b[i] = x + y;
    sort (a + 1, a + n + 1);
    sort (b + 1, b + n + 1);
    int j = 1;
    while (j <= n && a[j] * 2 <= b[1] && m - a[j] >= 0)
        m -= a[j],
        ++ j,
        ++ ans;
    while (m - b[1] >= 0)
        m -= b[1],
        ans += 2;
    if (m >= b[1] - a[j - 1])
		++ ans;
    cout << ans;
}
signed main ()
{
	ios::sync_with_stdio (0);
	cin.tie (0);
	freopen ("candy.in", "r", stdin);
	freopen ("candy.out", "w", stdout);
	while (T --)
		solve ();
	return 0;
}
