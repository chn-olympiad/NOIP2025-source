#include <iostream>
#include <algorithm>
#include <string.h>
#define int long long
using namespace std;
int n, m;
pair<int, int> a[100005];
signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    int mn = 0x3f3f3f3f3f3f3f3f * 2;
    for (int i = 1; i <= n; i++) cin >> a[i].first >> a[i].second, mn = min(mn, a[i].first + a[i].second);
    sort(a + 1, a + n + 1);
    int ans = 0;
    for (int i = 0; i <= n; i++) {
        m -= a[i].first;
        if (m >= 0)
            ans = max(ans, i + 2 * (m / mn));
    }
    cout << ans << "\n";
    return 0;
}