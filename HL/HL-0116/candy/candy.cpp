#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 500010;
int x[N], y[N], sx[N], ss[N], n, m;
signed main()
{
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for (int i = 1; i <= n; i ++ )
    {
        cin >> x[i] >> y[i];
        sx[i] = x[i];
        ss[i] = x[i] + y[i];
    }
    sort(sx + 1, sx + n + 1);
    sort(ss + 1, ss + n + 1);
    int sum = 0, res = 0;
    for (int i = 0; i <= n; i ++ )
    {
        sum += sx[i];
        res = max(res, i + (m - sum) / ss[1] * 2);
    }
    cout << res << '\n';
    return 0;
}
