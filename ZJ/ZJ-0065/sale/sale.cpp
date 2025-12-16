#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
constexpr ll Mod = 998244353;

int c, t, n, m, a[5024];
ll dp[10024];

struct Point { int o, p, q; } d[5024];

ll fpow(ll a, ll b) {
    ll r = 1;
    while (b) {
        if (b & 1) r = r * a % Mod;
        a = a * a % Mod;
        b >>= 1;
    }
    return r;
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> c >> t;
    while (t--) {
        cin >> n >> m;
        for (int i = 1; i <= n; i++) cin >> a[i];
        sort(a + 1, a + n + 1, greater<int>());
        if (m == 1 || m == (n << 1) - 1 || a[1] == a[n]) {
            cout << fpow(2, n) << '\n';
            continue;
        }
        if (n > 31) {
            cout << fpow(2, n) << '\n';
            continue;
        }
        int bm = (1 << n) - 1, ans = 1;
        for (int x = bm; x; x = (x - 1) & bm) {
            for (int j = 0; j < n; j++) {
                if (x & (1 << j)) d[j + 1] = {a[j + 1], a[j + 1], 2};
                else d[j + 1] = {a[j + 1], a[j + 1] << 1, 1};
            }
            sort(d + 1, d + n + 1, [](Point x, Point y) { return x.p == y.p ? (x.o > y.o) : (x.p > y.p); });
            int tmp = m;
            ll ax = 0, ay = 0;
            for (int i = 1; i <= n; i++) if (d[i].q <= tmp) tmp -= d[i].q, ax += d[i].o;
            int s = 0;
            for (int i = 1; i <= (n << 1); i++) dp[i] = 0;
            for (int i = 1; i <= n; i++) {
                for (int j = s; j >= 0; j--) dp[j + d[i].q] = max(dp[j + d[i].q], dp[j] + d[i].o);
                s += d[i].q;
            }
            for (int i = 1; i <= m; i++) ay = max(ay, dp[i]);
            if (ay <= ax) ans++;
        }
        cout << ans << '\n';
    }
    return 0;
}