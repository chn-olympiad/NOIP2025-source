#include <bits/stdc++.h>

#define int long long
#define endl "\n"

using namespace std;
using ull = unsigned long long;

void solve()
{
    int n;
    cin >> n;
    vector<int> a(n + 1);
    for (int i = 1; i <= n; ++i)
    {
        cin >> a[i];
    }
    int q;
    cin >> q;
    while (q--)
    {
        int l, r;
        cin >> l >> r;
        vector<int> ans(n + 1, LLONG_MIN);
        for (int len = l; len <= r; ++len)
        {
            for (int i = 1; i + len - 1 <= n; ++i)
            {
                int sum = 0;
                for (int j = i; j <= i + len - 1; ++j)
                {
                    sum += a[j];
                }
                for (int j = i; j <= i + len - 1; ++j)
                {
                    ans[j] = max(ans[j], sum);
                }
            }
        }
        ull cans = 0;
        for (int i = 1; i <= n; ++i)
        {
            ull cur = ans[i];
            cans ^= (cur * (ull)(i));
        }
        cout << cans << endl;
    }
}

signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    solve();

    return 0;
}