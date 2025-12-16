#include <bits/stdc++.h>

#define int long long
#define endl "\n"

using namespace std;

void solve()
{
    int n, m;
    cin >> n >> m;

    vector<vector<int>> cost(n + 1, vector<int>(2));
    for (int i = 1; i <= n; ++i)
        cin >> cost[i][0] >> cost[i][1];
    sort(cost.begin(), cost.end());

    int ans = 0;
    vector<int> tc, pref{0};
    for (int i = 1; i <= n; ++i)
    {
        tc.push_back(cost[i][0] + cost[i][1]);
        pref.push_back(pref.back() + cost[i][0]);
    }
    int mtc = *min_element(tc.begin(), tc.end());

    for (int i = 0; i <= n; ++i)
    {
        if (m >= pref[i])
        {
            int m2 = m - pref[i];
            int ans2 = i;
            int tcnt = m2 / mtc;
            ans2 += tcnt * 2;
            ans = max(ans, ans2);
        }
    }
    cout << ans << endl;
}

signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    solve();

    return 0;
}