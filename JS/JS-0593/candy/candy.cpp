#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int n, m, minn = LLONG_MAX, ans = LLONG_MAX;
    cin >> n >> m;
    vector<int> x(n), y(n);
    for (int i = 0; i < n; i++) {
        cin >> x[i] >> y[i];
        minn = min(minn, x[i] + y[i]);
    }
    sort(x.begin(), x.end());
    ans = m / minn * 2;
    for (int i = 0; i < n; i++) {
        m -= x[i];
        if (m < 0) break;
        ans = max(ans, m / minn * 2 + i + 1);
    }
    cout << ans << '\n';
    return 0;
}