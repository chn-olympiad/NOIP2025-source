#include <iostream>
#include <algorithm>
using namespace std;
const int maxn = 1e5 + 10;
const int inf = 2e9 + 10;
int n, mn = inf, a[maxn];
long long m, ans;
int main() {
    ios::sync_with_stdio(false);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for (int i = 1, x; i <= n; i++) cin >> a[i] >> x, mn = min(mn, x + a[i]);
    sort(a + 1, a + n + 1);
    for (int i = 0; i <= n; i++)
        m -= a[i], ans = max(ans, i + ((m / mn) << 1));
    cout << ans << '\n';
    return 0;
}