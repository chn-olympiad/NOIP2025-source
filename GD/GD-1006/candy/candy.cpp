#include <bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN = 1e5 + 5;
int n, m, x[MAXN], y[MAXN];
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for (int i = 1; i <= n; ++i)
        cin >> x[i] >> y[i];
    int min1 = x[1] + y[1];
    for (int i = 2; i <= n; ++i)
        min1 = min(min1, x[i] + y[i]);
    int ans = m / min1 * 2;
    m %= min1;
    sort(x + 1, x + n + 1);
    int i = 1;
    while (i <= n)
        if (m >= x[i])
        {
            ++ans;
            m -= x[i];
            ++i;
        }
        else if (i < n && m + min1 >= x[i] + x[i + 1])
        {
            m = m + min1 - x[i] - x[i + 1];
            ++ ++i;
        }
        else
            break;
    cout << ans << '\n';
    return 0;
}