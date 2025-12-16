#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int N = 1e5 + 5, inf = 1e18;
int n, m, a[N][2];
int res, vis[N];
signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> m;
    int _m = m, mn = inf;
    for (int i = 1; i <= n; ++i)
    {
        cin >> a[i][0] >> a[i][1];
        mn = min(mn, a[i][0] + a[i][1]);
    }
    vector<int> c;
    for (int i = 1; i <= n; ++i)
        c.push_back(a[i][0]);
    sort(begin(c), end(c));
    int j = 0;
    int res = m / mn * 2;
    m %= mn;
    auto calc = [&]()
    {
        int res = 0;
        while (j < static_cast<int>(c.size()))
            if (m >= c[j])
            {
                m -= c[j++];
                ++res;
            }
            else
                break;
        return res;
    };
    int _res = calc();
    res += _res;
    while (j < static_cast<int>(c.size()))
    {
        m += mn;
        int _res = calc();
        if (_res <= 2)
            break;
        res += _res - 2;
    }
    auto another = [&](int m)
    {
        int res = 0;
        vector<pair<int, int>> c;
        for (int i = 1; i <= n; ++i)
            if (a[i][0] << 1 <= mn)
                c.emplace_back(a[i][0], i);
        for (const auto &[cost, i] : c)
            if (m >= cost)
            {
                ++res;
                m -= cost;
                vis[i] = 1;
            }
            else
                break;
        res += m / mn * 2;
        m %= mn;
        vector<int> v;
        for (int i = 1; i <= n; ++i)
            v.push_back(a[i][vis[i]]);
        sort(begin(v), end(v));
        for (int cost : v)
            if (m >= cost)
            {
                ++res;
                m -= cost;
            }
            else
                break;
        return res;
    };
    cout << max(res, another(_m)) << '\n';
    return 0;
}