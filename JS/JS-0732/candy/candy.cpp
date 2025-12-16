#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, x[100005], y[100005], b[100005];
signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> n >> m;
    int mn = 1e18;
    for (int i = 1; i <= n; i++) {
        cin >> x[i] >> y[i];
        b[i] = x[i];
        mn = min(mn, x[i] + y[i]);
    }
    sort(b + 1, b + n + 1);
    int ans = 0, sum = 0;
    for (int i = 0; i <= n; i++) {
        sum += b[i];
        if (sum > m) {
            break;
        }
        ans = max(ans, i + (m - sum) / mn * 2);
    }
    cout << ans << "\n";
    return 0;
}
