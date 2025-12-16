#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5 + 5;
int n, m, x[N], y[N], minn = 1e18, ans;
signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> x[i] >> y[i], minn = min(minn, x[i] + y[i]);
    sort(x + 1, x + n + 1);
    int sum = 0;
    ans = m / minn * 2;
    for (int i = 1; i <= n; i++) {
        sum += x[i];
        if (sum > m) break;
        ans = max(ans, i + (m - sum) / minn * 2);
    }
    cout << ans << '\n';
    return 0;
}
