#include <bits/stdc++.h>
#define int long long
using namespace std;

const int maxn = 50005, mod = 998244353;

int n, m, a[maxn], ans;

inline void solve() {
    ans = 1;
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    if (m >= n) {
        ans = 1;
    } else {
        m = min(m, n - m);
        for (int i = n; i >= n - m + 1; i--) {
            ans *= i;
            ans %= mod;
        }
        for (int i = 1; i <= m; i++) {
            ans += mod;
            ans /= i;
        }
        for (int i = 1; i <= n - m; i++) {
            ans *= 2;
            ans %= mod;
        }
    }
    cout << ans << '\n';
}

signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    int c, t;
    cin >> c >> t;
    while (t--) solve();
    return 0;
}
// 4 pts
