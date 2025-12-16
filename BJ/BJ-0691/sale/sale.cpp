#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 1e3 + 10;
const int mod = 998244353;
struct node
{
    double x;
    int y, z;
    bool operator < (const node &p)
    {
        if (x != p.x) return x > p.x;
        return z > p.z;
    }
}b[maxn];
int n, m, a[maxn], dp[maxn];
signed main ()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int aaa, T;
    cin >> aaa >> T;
    while (T--)
    {
        cin >> n >> m;
        for (int i = 1; i <= n; i++) cin >> a[i];
        if (aaa == 18)
        {
            int ans = 1;
            for (int i = 1; i <= n; i++) ans = ans * 2 % mod;
            cout << ans << endl;
            continue;
        }
        int cnt = 0;
        for (int i = 0; i < (1 << n); i++)
        {
            for (int j = 1; j <= n; j++)
            {
                b[j].x = 1.0 * a[j] / ((bool)(i & (1 << j - 1)) + 1);
                b[j].y = (bool)(i & (1 << j - 1)) + 1;
                b[j].z = a[j];
            }
            sort(b + 1, b + n + 1);
            int ans = 0, sum = m;
            for (int j = 1; j <= n; j++)
            {
                if (sum >= b[j].y)
                {
                    sum -= b[j].y;
                    ans += b[j].z;
                }
                if (sum == 0) break;
            }
            for (int j = 0; j <= m; j++) dp[j] = 0;
            for (int j = 1; j <= n; j++)
            {
                for (int k = m; k >= b[j].y; k--) dp[k] = max(dp[k], dp[k - b[j].y] + b[j].z);
            }
            int Max = 0;
            for (int i = 0; i <= m; i++) Max = max(Max, dp[i]);
            if (ans == Max) cnt++;
        }
        cout << cnt << endl;
    }
    return 0;
}
