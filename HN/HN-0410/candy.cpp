#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 7;
int n, m, a[N], b[N], ans;
signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for (int i = 1, x, y; i <= n; i ++) {
        cin >> x >> y;
        a[i] = x, b[i] = x + y;
    }
    sort(a + 1, a + n + 1);
    sort(b + 1, b + n + 1);
    ans = m / b[1] * 2;
    for (int i = 1, sum = 0; i <= n && m >= sum + a[i]; i ++) {
        sum += a[i];
        ans = max(ans, (m - sum) / b[1] * 2 + i);
    }
    cout << ans;
    return 0;
}
