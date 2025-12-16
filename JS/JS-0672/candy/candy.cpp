/*
#include <iostream>
#include <algorithm>
#define ll long long
using namespace std;
const int N = 100005;
int n;
ll m, x[N], y[N], avg[N], ans, res;
int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        cin >> x[i] >> y[i];
        avg[i] = x[i] + y[i];
    }
    sort(avg + 1, avg + n + 1);
    int mm = m;
    for (int t = 0; t <= m / avg[1]; t++)
    {
        m = mm;
        ans = t * 2;
        m = m - avg[1] * t;
        if (m == 0)
        {
            res = max(res, ans);
            continue;
        }
        sort(x + 1, x + n + 1);
        for (int i = 1; i <= n; i++)
        {
            m = m - x[i];
            if (m < 0)
            {
                res = max(res, ans);
                continue;
            }
            ans++;
        }
        res = max(res, ans);
    }
    cout << res;
    return 0;
}
*/
#include <iostream>
#include <algorithm>
#define ll long long
using namespace std;
const int N = 100005;
int n, pos = 1;
ll m, x[N], y[N], minn = 1e10, ans;
int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        cin >> x[i] >> y[i];
        minn = min(minn, x[i] + y[i]);
    }
    //cout << minn << '\n';
    sort(x + 1, x + n + 1);
    for (int i = 1; i < n; i += 2)
    {
        int tmp = x[i] + x[i + 1];
        if (m < x[i])
        {
            cout << ans;
            return 0;
        }
        if (m < tmp)
        {
            cout << ans + 1;
            return 0;
        }
        if (tmp < minn)
        {
            m -= tmp;
            ans += 2;
            pos = i + 2;
        }
        else
        {
            break;
        }
    }
    //cout << pos << ' ' << m << ' ' << ans << '\n';
    if (m < minn)
    {
        cout << ans;
        return 0;
    }
    ans += m / minn * 2;
    m = m % minn;
    if (m == 0)
    {
        cout << ans;
        return 0;
    }
    //cout << pos << ' ' << m << ' ' << ans << '\n';
    for (int i = pos; i <= n; i++)
    {
        if (m < x[i])
        {
            cout << ans;
            return 0;
        }
        m -= x[i];
        ans++;
    }
    cout << ans;
    return 0;
}
