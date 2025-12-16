#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1e3 + 7, M = 1e4 + 7;

int n, m, x[N], y[N], f[M][2], ans;

signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    cin >> n >> m;
    for (int i = 1; i <= n; ++i)
        cin >> x[i] >> y[i];

    for (int i = 1; i <= m; ++i)
        f[i][0] = f[i][1] = -1;
    f[0][1] = -1;
    for (int i = 1; i <= n; ++i)
    {
        for (int j = 0; j <= m; ++j)
        {
            f[j][0] = max(f[j][0], f[j][1]);
            f[j][1] = -1;
        }
        for (int j = 0; j <= m; ++j)
        {
            if (j >= y[i] && (f[j - y[i]][1] >= 0 && f[j][0] < f[j - y[i]][1] + 1))
                f[j][0] = f[j - y[i]][1] + 1;
            if (j >= x[i] && (f[j - x[i]][0] >= 0 && f[j][1] < f[j - x[i]][0] + 1))
                f[j][1] = f[j - x[i]][0] + 1;
        }
    }

    for (int i = 0; i <= m; ++i)
        ans = max(ans, max(f[i][0], f[i][1]));
    cout << ans;

    return 0;
}
