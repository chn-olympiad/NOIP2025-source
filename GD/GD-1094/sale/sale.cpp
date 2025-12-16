#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define int ll

const int N = 5e3 + 10;
const int MOD = 998244353;
using it2 = array<int, 2>;

int n, m, a[N], pw2[N];

namespace bruce
{
    int w[N], f[N];
    void solve()
    {
        int ans = 0;
        for (int s = 0; s < 1 << n; ++s)
        {
            for (int i = 0; i < n; ++i)
            {
                w[i + 1] = 1 + ((s >> i) & 1);
            }
            fill(f, f + 2 * n, 0);
            vector<it2> vec(n);
            for (int i = 1; i <= n; ++i)
            {
                vec[i - 1] = {a[i], w[i]};
                for (int j = m; j >= w[i]; --j)
                {
                    f[j] = max(f[j], f[j - w[i]] + a[i]);
                }
            }
            int mx = f[m];
            sort(vec.begin(), vec.end(), [](const auto &x, const auto &y)
                 { return x[0] * y[1] == y[0] * x[1] ? x[0] > y[0] : x[0] * y[1] > y[0] * x[1]; });
            int res = 0, mm = m;
            for (int i = 0; i < n && mm; ++i)
            {
                if (mm >= vec[i][1])
                {
                    res += vec[i][0], mm -= vec[i][1];
                }
            }
            ans += res == mx;
        }
        cout << ans << '\n';
    }
} // namespace bruce

signed main()
{
    if (1)
    {
        freopen("sale.in", "r", stdin);
        freopen("sale.out", "w", stdout);
    }
    else
    {
        freopen("sale2.in", "r", stdin);
        freopen("sale2.out", "w", stdout);
    }
    for (int i = pw2[0] = 1; i < N; ++i)
    {
        pw2[i] = pw2[i - 1] * 2 % MOD;
    }
    cin.tie(0)->sync_with_stdio(0);
    int T;
    cin >> T >> T;
    while (T--)
    {
        cin >> n >> m;
        int allsame = 1;
        for (int i = 1; i <= n; ++i)
        {
            cin >> a[i];
            allsame &= a[i] == a[1];
        }
        if (allsame || m == 1 || m == 2 * n - 1)
        {
            cout << pw2[n] << '\n';
            continue;
        }
        sort(a + 1, a + 1 + n, greater<>());
        if (m == 2)
        {
            int ans = pw2[n];
            for (int i = 1, j = n; i <= n; ++i)
            {
                if (a[i] <= a[1] / 2)
                {
                    break;
                }
                while (i < j && a[i] + a[j] < a[1])
                {
                    --j;
                }
                if (a[i] < a[1])
                {
                    (ans += MOD - pw2[n - j]) %= MOD;
                }
            }
            cout << ans << '\n';
            continue;
        }
        if (n <= 10)
        {
            bruce::solve();
            continue;
        }
        cout << -1 << '\n';
    }
}