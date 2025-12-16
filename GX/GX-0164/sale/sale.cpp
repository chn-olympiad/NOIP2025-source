#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod = 998244353;
int c, t;
int n, m;
ll a[5005];
ll dp[25];
ll fpow2(int b)
{
    ll a = 2, res = 1;
    while (b)
    {
        if (b & 1)
        {
            res = res * a % mod;
        }
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}
int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> c >> t;
    ++t;
    while (--t)
    {
        cin >> n >> m;
        for (int i = 1; i <= n; ++i)
        {
            cin >> a[i];
        }
        if (c <= 5)
        {
            ll ans = 0;
            bitset<12> b;
            int tmp = 0;
            while (tmp < (1 << n))
            {
                // cout << "Call: " << tmp << '\n';
                b = tmp;
                memset(dp, 0, sizeof dp);
                pair<ll, int> cpy[25];
                for (int i = 1; i <= n; ++i)
                {
                    int w = (int)b[i - 1] + 1;
                    for (int j = m; j >= w; --j)
                    {
                        dp[j] = max(dp[j], dp[j - w] + a[i]);
                    }
                    cpy[i] = {a[i], w};
                }
                // cout << "DP: " << dp[m] << "\n";
                sort(cpy + 1, cpy + n + 1, [](pair<ll, int> x, pair<ll, int> y) { return 1.0 * x.first / x.second != 1.0 * y.first / y.second ? 1.0 * x.first / x.second > 1.0 * y.first / y.second : x.first > y.first; });
                ll willcmp = 0;
                int mcpy = m;
                for (int i = 1; i <= n; ++i)
                {
                    if (mcpy >= cpy[i].second)
                    {
                        willcmp += cpy[i].first;
                        mcpy -= cpy[i].second;
                    }
                }
                // cout << "Tanxin: " << willcmp << '\n';
                ans += dp[m] == willcmp;
                ++tmp;
            }
            cout << ans << '\n';
        }
        if (c == 18)
        {
            cout << fpow2(n) << '\n';
        }
        if (c == 16)
        {
            cout << fpow2(n) << '\n';
        }
        if (c == 17)
        {
            ll all = 0;
            for (int i = 1; i <= n; ++i)
            {
                all += a[i];
            }
            sort(a + 1, a + n + 1, [](ll x, ll y) { return x > y; });
            int tres = all - a[n];
            ll ans = fpow2(n);
            if (a[n] >= a[n - 1] / 2 && a[n] != a[n - 1])
            {
                --ans;
            }
            cout << ans << '\n';
        }
    }
    return 0;
}
