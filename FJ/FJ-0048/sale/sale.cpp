#include <bits/stdc++.h>

using std::cin;
using std::cout;
using std::cerr;
using i64 = long long;
using u64 = unsigned long long;

const int mod = 998244353;

int c, m, n, a[5050];

// 1 ~ 5
void solve0() {
    int ans = 0;
    for (int i = 0; i < 1 << n; i++) {
        std::vector<i64> f(m + 1);
        for (int j = 0; j < n; j++) {
            int sz = 1 + (i >> j & 1);
            for (int k = m; k >= sz; k--) {
                f[k] = std::max(f[k], f[k - sz] + a[j]);
            }
        }
        std::vector<int> p(n);
        std::iota(p.begin(), p.end(), 0);
        std::sort(p.begin(), p.end(), [&](int x, int y) {
            int sz0 = 1 + (i >> x & 1);
            int sz1 = 1 + (i >> y & 1);
            return sz1 * a[x] != sz0 * a[y] ? sz1 * a[x] > sz0 * a[y] : a[x] > a[y];
        });
        int tmp = m;
        i64 s = 0;
        for (int j = 0; j < n; j++) {
            int sz = 1 + (i >> p[j] & 1);
            if (tmp >= sz) {
                tmp -= sz;
                s += a[p[j]];
            }
        }
        ans += s == f[m];
    }
    cout << ans << "\n";
}

void solve1() {
    std::vector<int> pw(n + 1);
    pw[0] = 1;
    for (int i = 1; i <= n; i++) pw[i] = pw[i - 1] * 2 % mod;
    int cnt = 0;
    for (int i = 0; i + 1 < n; i++) if (2 * a[i] > a[n - 1]) {
        (cnt += 1) %= mod;
        for (int j = i - 1; ~j; j--) if (a[i] + a[j] < a[n - 1]) {
            // cerr << j << "\n";
            (cnt += pw[j]) %= mod;
        }
    }
    // cerr << cnt << "\n";
    // cerr << a[1] + a[2] << " " << a[n]
    cout << (pw[n] + mod - cnt) % mod << "\n";
}

void solve2() {
    int p = 1;
    for (int i = 1; i <= n; i++) p = p * 2 % mod;
    cout << p << "\n";
}

void solve3() {
    int p = 1;
    for (int i = 1; i <= n; i++) p = p * 2 % mod;
    if (n > 1 && 2 * a[0] > a[1] && a[0] < a[1]) p = (p + mod - 1) % mod;
    // cerr << a[0] << " " << a[1] << "\n";
    cout << p << "\n";
}

void solve() {
    cin >> n >> m;
    for (int i = 0; i < n; i++) cin >> a[i];
    std::sort(a, a + n);
    if (n <= 10) return solve0();
    if (m == 2) return solve1();
    if (m == 2 * n - 2) return solve3();
    solve2();
}

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int t = 1;
    cin >> c >> t;
    while (t--) solve();
}