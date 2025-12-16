#include <bits/stdc++.h>
using namespace std;
#define int long long
#define N 100011
int n, m;
int x[N], y[N], mn = LONG_LONG_MAX, id, ans;
signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        cin >> x[i] >> y[i];
        int s = x[i] + y[i];
        if (s < mn)
        {
            mn = s;
            id = i;
        }
    }
    sort(x + 1, x + n + 1);
    for (int i = 0; i <= n; i++)
    {
        if (m < x[i])
            break;
        m -= x[i];
        int t = m / mn;
        int ts = i + t * 2;
        ans = max(ans, ts);
    }
    cout << ans;
    return 0;
}
