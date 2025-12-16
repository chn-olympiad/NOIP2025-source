// Author: lzm0107

// 10:47, expect 100

#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using aii = array<int, 2>;
using ull = unsigned long long;

constexpr int P = 998244353;

inline void inc(int &x, int y) { if (int(unsigned(x += y) - P) >= 0) x -= P; }
inline int mod(int x) { return x >= P ? x - P : x; }
int qpow(int a, int b) { int res = 1; for (; b; b >>= 1, a = (ll)a * a % P) if (b & 1) res = (ll)res * a % P; return res; }

constexpr int N = 5e3;

int fact[N + 10], finv[N + 10], pow2[N + 10];

int binom(int n, int m) {
    if (m > n || m < 0) {
        return 0;
    }
    return (ll)fact[n] * finv[m] % P * finv[n - m] % P;
}

int n, m, a[N + 10];

void solve() {
    cin >> n >> m;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    sort(a + 1, a + n + 1, greater<>());
    int ans = pow2[n];
    for (int i = 1; i < n; ++i) {
        for (int j = i + 1, k = n + 1; j <= n; ++j) {
            k = max(k, j + 1);
            while (k > j + 1 && a[j] + a[k - 1] < a[i]) {
                --k;
            }
            if (2 * a[j] > a[i] && a[i] > a[j]) {
                int coe0 = binom(j - 2, m - i - 1);
                int coe1 = pow2[n - k + 1];
                inc(ans, P - (ll)coe0 * coe1 % P);
            }
        }
    }
    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    fact[0] = pow2[0] = 1;
    for (int i = 1; i <= N; ++i) {
        fact[i] = (ll)fact[i - 1] * i % P;
        pow2[i] = mod(pow2[i - 1] << 1);
    }
    finv[N] = qpow(fact[N], P - 2);
    for (int i = N - 1; i >= 0; --i) {
        finv[i] = (ll)finv[i + 1] * (i + 1) % P;
    }

    int caseid, t;
    cin >> caseid >> t;
    while (t--) {
        solve();
    }
    return 0;
}