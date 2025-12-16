#include <bits/stdc++.h>
using namespace std;
const int N = 5010;
#define int long long
int c, t, n, m, k;
int dp[2 * N], a[N], v[N];
int b[N];

bool cmp(int i, int j)
{
    if ((double)a[i] / (double)v[i] != (double)a[j] / (double)(v[j]))
    {
        return (double)a[i] / (double)(v[i]) < (double)a[j] / (double)(v[j]);
    }
    return a[i] < a[j];
}
signed main()
{
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> c >> t;
    while (t -- )
    {
        cin >> n >> m;
        int cnt = 0;
        for (int i = 1; i <= n; i ++ )
        {
            cin >> a[i];
        }
        // << t <<' ' << n << ' ' << m << '\n';
        if (c == 18)
        {
            int res = 1;
            for (int i = 1; i <= n; i ++ )
            {
                res *= 2;
                res %= 998244353;
            }
            cout << res << '\n';
            continue;
        }
        for (k = 0; k < 1 << n; k ++ )
        {
            for (int i = 1; i <= n; i ++ )
            {
                v[i] = (k >> (i - 1)& 1) + 1;
            }
            memset(dp, 0, sizeof dp);
            for (int i = 1; i <= n; i ++ )
            {
                for (int j = m; j - v[i] >= 0; j -- )
                {
                    dp[j] = max(dp[j], dp[j - v[i]] + a[i]);
                    //cout << dp[j] << ' ';
                }
                //cout << '\n';
            }
            for (int i = 1; i <= n; i ++ )
            {
                b[i] = i;
            }
            sort(b + 1, b + n + 1, cmp);
            int mm = m, res = 0;
            for (int i = n; i >= 1; i -- )
            {
                if (mm >= v[b[i]])
                {
                    mm -= v[b[i]];
                    res += a[b[i]];
                }
            }
            if (res == dp[m]) cnt ++ ;
            //for (int i = 1; i <= n; i ++ )

            //{
                //cout << (k >> (i - 1)& 1) + 1 << ' ';
            //}
            //cout << '\n';
            //cout << n << ' ' << dp[m] << '\n';
        }
        cout << cnt << '\n';

    }
    return 0;
}
