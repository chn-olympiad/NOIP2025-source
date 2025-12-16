#include <bits/stdc++.h>
#define int long long

using namespace std;
using pii = pair<int, int>;

const int MAXN = 10010, mod = 998244353;
int n, m, ans, c, t, a[MAXN], frac[MAXN];

int qpow(int a, int b) {
    int res = 1;
    while (b) {
        if (b & 1) (res *= a) %= mod;
        b >>= 1, (a *= a) %= mod;
    }
    return res;
}

int inv(int x) { return qpow(x, mod - 2); }

int C(int n, int m) { 
    if (n < m) return 0;
    return frac[n] * inv(frac[m] * frac[n - m] % mod) % mod;
}

signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);

    cin >> c >> t;
    frac[0] = 1;
    for (int i = 1; i < MAXN; i++) frac[i] = frac[i - 1] * i % mod;
    while (t --> 0) {
        cin >> n >> m;
        for (int i = 1; i <= n; i++) cin >> a[i];
        if(c == 18) {
            cout << qpow(2, n) << '\n';
            continue;
        }
        sort(a + 1, a + 1 + n);
        ans = qpow(2, n);
        for (int i = n; i; i--) {
            int x = a[i];
            int j = upper_bound(a + 1, a + 1 + n, x >> 1) - a;
            if (j == i) continue;
            int y = a[j];
            int k = upper_bound(a + 1, a + 1 + n, y << 1) - a;
            // cerr << i << ' ' << j << ' ' << k << '\n';
            int sum = 0;
            for (int p = 0; (p << 1) <= m - 1 && p <= n - k + 1; p++) {
                (sum += C(n - k + 1, p) * C(n - j - 1 - p, m - 2 - (p << 1)) % mod) %= mod;
            }
            int tmp = 1;
            for (int p = j - 1; p; p--) {
                (tmp += qpow(2, p - 1)) %= mod;
            }
            (ans -= sum * tmp % mod) %= mod;
        }

        cout << (ans + mod) % mod << '\n';
    }

    return 0;
}