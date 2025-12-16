#include <bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N = 1e5 + 5;
int n , m , x[N] , y[N];
void _main() {
    cin >> n >> m;
    int mi = 1e18;
    for (int i = 1; i <= n; i++) {
        cin >> x[i] >> y[i];
        mi = min(mi , x[i] + y[i]);
    }
    int ans = 0;
    ans += 2 * (m / mi);
    m %= mi;
    sort(x + 1 , x + n + 1);
    for (int i = 1; i <= n; i++) {
        if (m >= x[i]) {
            m -= x[i]; ++ans;
        }
    }
    cout << ans << '\n';
    return;
}
signed main() {
    ios::sync_with_stdio(0) , cin.tie(0) , cout.tie(0);
    int T = 1;
    cin >> T;
    while(T--) _main();
    return 0;
}
