#include <bits/stdc++.h>
#define int long long
using namespace std;
constexpr unsigned N = 1e5 + 5;
int n, m, x[N], y[N];
int ans, minn = 2e9;
signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> x[i] >> y[i];
        minn = min(minn, x[i] + y[i]);
    }
    sort(x + 1, x + n + 1);
    int sum = 0;
    for (int i = 0; i <= n; i++) {
        sum += x[i];
        if (sum > m) break;
        ans = max(ans, (m - sum) / minn * 2 + i);
    }
    cout << ans << endl;
    return 0;
}
