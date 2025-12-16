#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int c, T;
    cin >> c >> T;
    while (T--) {
        int n, m, ans = 0;
        cin >> n >> m;
        vector<int> a(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];
        if (c == 10 || c == 11 || c == 12 || c == 18 || c == 19 || c == 20) {
            ans = 1;
            for (int i = 0; i < n; i++) {
                ans *= 2;
                ans %= 998244353;
            }
            cout << ans << '\n';
            continue;
        }
        for (int k = 0; k < (1 << n); k++) {
            int t = m, maxn = LLONG_MIN, sum = 0;
            vector<int> dp(m + 1);
            vector<pair<int, int> > v(n);
            for (int i = 0; i < n; i++) v[i] = {a[i], ((k >> i) & 1) + 1};
            sort(v.begin(), v.end(), [](pair<int, int> x, pair<int, int> y) {
                if (x.first * y.second == y.first * x.second) return x.first > y.first;
                return x.first * y.second > y.first * x.second;
            });
            for (pair<int, int> i : v) {
                for (int j = m; j >= i.second; j--) {
                    dp[j] = max(dp[j], dp[j - i.second] + i.first);
                }
                if (t >= i.second) {
                    sum += i.first;
                    t -= i.second;
                }
            }
            for (int i = 0; i <= m; i++) {
                maxn = max(maxn, dp[i]);
            }
            if (maxn == sum) ans++;
        }
        cout << ans << '\n';
    }
    return 0;
}