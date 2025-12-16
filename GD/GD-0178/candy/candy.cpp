#include <bits/stdc++.h>
#define int long long
#define IOS ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)
using namespace std;
const int N = 2e5 + 10, oo = 1e18;
int n, m, a[N], b[N], f[N], ans;
signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    IOS;
    cin >> n >> m;
    for (int i = 1, x, y; i <= n; i++) {
        cin >> x >> y;
        a[i] = x;
        b[i] = x + y;
    }
    sort(a + 1, a + n + 1);
    sort(b + 1, b + n + 1);
    ans = (m / b[1]) * 2;
    for (int i = 1, s = 0; i <= n; i++) {
        s += a[i];
        if (s > m)
            break;
        ans = max(ans, i + ((m - s) / b[1]) * 2);
    }
    cout << ans;
    return 0;
}