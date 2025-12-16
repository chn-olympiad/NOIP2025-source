#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 1e5 + 10;
int n, m, a[maxn], b[maxn];
bool vis[maxn];
signed main ()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    int Min = 1e18;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i] >> b[i];
        b[i] += a[i];
        Min = min(Min, b[i]);
    }
    int sum = 0, cnt = 0, Max = -1, id;
    for (int i = 1; i <= n; i++)
    {
        if (a[i] <= Min / 2)
        {
            sum += a[i];
            cnt++;
            if (Max < a[i]) id = i;
            Max = max(Max, a[i]);
            vis[i] = 1;
        }
    }
    if (cnt == 0)
    {
        int ans = m / Min * 2;
        m -= m / Min * Min;
        for (int i = 1; i <= n; i++)
        {
            if (m >= a[i])
            {
                cout << ans + 1 << endl;
                return 0;
            }
        }
        cout << ans << endl;
        return 0;
    }
    int ans = (m - sum) / Min * 2 + cnt;
    int t = m - sum - (m - sum) / Min * Min;
    for (int i = 1; i <= n; i++)
    {
        if (t >= a[i] && !vis[i])
        {
            ans++;
            break;
        }
    }
    int ans2 = (m - sum + Max) / Min * 2 + cnt - 1;
    t = m - sum + Max - (m - sum + Max) / Min * Min;
    for (int i = 1; i <= n; i++)
    {
        if ((id == i || !vis[i]) && t >= a[i])
        {
            ans2++;
            break;
        }
    }
    cout << max(ans, ans2) << endl;
    return 0;
}
