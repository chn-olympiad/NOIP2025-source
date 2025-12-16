#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define int ll

const int N = 1e5 + 10;
using it2 = array<int, 2>;

int n, m;
it2 a[N];

signed main()
{
    if (1)
    {
        freopen("candy.in", "r", stdin);
        freopen("candy.out", "w", stdout);
    }
    else
    {
        // freopen("candy7.in", "r", stdin);
        // freopen("candy7.out", "w", stdout);
    }
    cin.tie(0)->sync_with_stdio(0), cout.setf(ios::fixed), cout.precision(10);

    cin >> n >> m;
    for (int i = 1; i <= n; ++i)
    {
        cin >> a[i][0] >> a[i][1];
    }
    sort(a + 1, a + 1 + n, [](const auto &x, const auto &y)
         { return x[0] + x[1] == y[0] + y[1] ? x[0] < y[0] : x[0] + x[1] < y[0] + y[1]; });
    int x = 1;
    while (x <= n && a[x][0] + a[x][1] == a[1][0] + a[1][1])
    {
        ++x;
    }
    sort(a + 1, a + x);
    sort(a + x, a + n + 1);
    int u = a[1][0], v = a[1][1];
    // for (int i = 1; i <= n; ++i)
    // {
    //     if (a[i][0] <= u + v)
    //     {
    //         cout << a[i][0] << ' ' << a[i][1] << '\n';
    //     }
    // }
    int sum = 0, ans = 0, oldx = x;
    int cnt = (m - sum) / (u + v);
    sum += cnt * (u + v), ans += cnt * 2;
    while (x <= n && sum + a[x][0] <= m)
    {
        sum += a[x][0], ++x;
        ++ans;
    }
    while (x < n && a[x][0] + a[x + 1][0] < u + v && cnt)
    {
        sum -= u + v, ans -= 2, --cnt;
        while (x <= n && sum + a[x][0] <= m)
        {
            sum += a[x][0], ++x;
            ++ans;
        }
    }
    if (x <= n && a[x][0] < v)
    {
        sum += a[x][0] - v, ++ans;
    }
    cout << ans << '\n';
}