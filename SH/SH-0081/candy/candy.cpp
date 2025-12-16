#include <iostream>
#include <algorithm>
#include <climits>
using namespace std;
using ll = long long;
constexpr int MAXN = 100000;
int x[MAXN];
int main()
{
    cin.tie(nullptr)->sync_with_stdio(false);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int n, y, mi = INT_MAX, lt, t = 0;
    ll m, r, ans, sum = 0;
    cin >> n >> m;
    for (int i = 0; i < n; i++)
    {
        cin >> x[i] >> y;
        mi = min(mi, x[i] + y);
    }
    ans = m / mi * 2;
    r = m % mi;
    sort(x, x + n);
    while (t < n && sum <= r)
    {
        sum += x[t++];
    }
    if (sum > r)
    {
        sum -= x[--t];
    }
    ans += t;
    lt = t - 1;
    if (r + mi <= m)
    {
        r += mi;
        for (; t < n; t++)
        {
            sum += x[t];
            if (sum > r)
            {
                sum -= x[t--];
                if (t - lt < 2)
                {
                    break;
                }
                ans += t - lt - 2;
                lt = t;
                r += mi;
                if (r + mi > m)
                {
                    break;
                }
            }
        }
        if (t == n && n - 1 - lt > 2)
        {
            ans += n - 1 - lt - 2;
        }
    }
    cout << ans << '\n';
    return 0;
}