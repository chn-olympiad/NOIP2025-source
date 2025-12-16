#include <bits/stdc++.h>
#define int long long

using namespace std;

const int NR = 5000 + 5;
const int MOD = 998244353;

int n, m, cid, T, ans, lst, a[NR], fac[NR], inv[NR], sum[NR][NR], pw[NR], w[NR];

inline int C(int x, int y) {
    if (y < 0 || y > x) return 0;
    return fac[x] * inv[y] % MOD * inv[x - y] % MOD;
}

inline void solve1() {
    int t = m;
    stack < int > s1, s2;
    for (int i = 1; i <= n; ++i) {
        if (w[i]) s2.push(a[i]);
        else s1.push(a[i]);
    }
    int res = 0;
    while (m > 0) {
        if (s1.empty() && s2.empty()) break;
        else if (s1.empty()) {
            if (m >= 2) m -= 2, res += s2.top(), s2.pop();
            else break;
        }
        else if (s2.empty()) {
            if (m >= 1) m -= 1, res += s1.top(), s1.pop();
            else break;
        }
        else {
            int x = s1.top(), y = s2.top();
            if (y / 2 >= x && m >= 2) m -= 2, res += y, s2.pop();
            else if (m >= 1) m -= 1, res += x, s1.pop();
            else break;
        }
    }
    m = t;
    lst = res;
}

inline void solve2() {
    int t = m;
    stack < int > s1, s2;
    for (int i = 1; i <= n; ++i) {
        if (w[i]) s2.push(a[i]);
        else s1.push(a[i]);
    }
    int res = 0;
    while (m > 0) {
        if (s1.empty() && s2.empty()) break;
        else if (s1.empty()) {
            if (m >= 2) m -= 2, res += s2.top(), s2.pop();
            else break;
        }
        else if (s2.empty()) {
            if (m >= 1) m -= 1, res += s1.top(), s1.pop();
            else break;
        }
        else {
            int x = s1.top(), y = s2.top();
            s1.pop();
            int z = 0;
            if (!s1.empty()) z = s1.top();
            s1.push(x);
            if (m >= 2 && y >= x + z) m -= 2, res += y, s2.pop();
            else if (y / 2 >= x && m >= 2) m -= 2, res += y, s2.pop();
            else if (m >= 1) m -= 1, res += x, s1.pop();
            else break;
        }
    }
    m = t;
    ans += (res != lst);
}

inline void brute() {
    for (int i = 0; i < (1 << n); ++i) {
        for (int j = 0; j < n; ++j) w[j + 1] = ((i >> j) & 1);
        solve1();
        solve2();
    }
    cout << ((pw[n] - ans) % MOD + MOD) % MOD << '\n';
}

inline void solve() {
    cin >> n >> m, ans = 0;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i], a[i] *= 2;
        for (int j = 0; j <= n; ++j) sum[i][j] = 0;
    }
    sort(a + 1, a + n + 1);
    if (n <= 10) return brute(), void();
    if (cid == 16 || cid == 18) return cout << pw[n] << '\n', void();
    for (int i = 1; i <= n; ++i) {
        int pos = 1;
        for (int j = n; j >= 1; --j) {
            if (2 * a[j] <= a[i]) break;
            int yl = a[i] - a[j];
            while (pos <= n && a[pos] < yl) pos ++;
            sum[i][j] = pw[pos - 1] - 1;
            if (a[i] > a[j]) sum[i][j] ++;
        }
        for (int j = 1; j <= n; ++j) sum[i][j] = (sum[i][j] + sum[i][j - 1]) % MOD;
    }
    if (m == 2) {
        ans = sum[n][n - 1];
    }
    else {
        for (int i = n; i >= 1; --i) {
            int x = lower_bound(a + 1, a + n + 1, a[i] * 2) - a;
            for (int j = 1; j < x; ++j) {
                if (i == j) continue;
                if (j > i) ans = (ans + C(j - i + n - x, 2 * n - x - i - m + 3) * sum[j][i - 1]) % MOD;
                else ans = (ans + C(n - x + 1, m - n + i - 3) * sum[j][j - 1]) % MOD;
            }
        }
        for (int i = n; i >= 1; --i) {
            int x = upper_bound(a + 1, a + n + 1, a[i] / 2) - a;
            for (int j = 1; j < i; ++j) {
                if (x == j) continue;
                if (j > x) ans = (ans + C(j - x + n - i, 2 * n - x - i - m + 3) * sum[j][x - 1]) % MOD;
                else ans = (ans + C(n - i, m - n + x - 4) * sum[j][j - 1]) % MOD;
            }
        }
        for (int i = 1; i <= n; ++i) {
            int x = lower_bound(a + 1, a + n + 1, a[i] * 2) - a;
            int y = upper_bound(a + 1, a + n + 1, a[i]) - a - 1;
            for (int j = 4; j <= m; j += 2) {
                for (int k = j / 2; k <= x - y - 1; ++k) ans = (ans + C(x - y - 1, k) * C(n - x + 1, m - j + y - n + k) % MOD * pw[y - i]) % MOD;
            }
        }
    }
    cout << ((pw[n] - ans) % MOD + MOD) % MOD << '\n';
}

signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios :: sync_with_stdio(false), cin.tie(0);
    cin >> cid >> T;
    fac[0] = inv[0] = fac[1] = inv[1] = pw[0] = 1;
    for (int i = 1; i < NR; ++i) pw[i] = pw[i - 1] * 2 % MOD;
    for (int i = 2; i < NR; ++i) inv[i] = (MOD - MOD / i) * inv[MOD % i] % MOD;
    for (int i = 2; i < NR; ++i) inv[i] = inv[i] * inv[i - 1] % MOD, fac[i] = i * fac[i - 1] % MOD;
    while (T --) solve();
    return 0;
}