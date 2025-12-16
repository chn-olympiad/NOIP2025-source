#include <bits/stdc++.h>
using namespace std;
#define int long long

const int N = 5e3+5, Mod = 998244353;
struct Node {
    int v, p;
    bool operator< (const Node &a) const {
        return v == a.v ? p > a.p : v < a.v;
    }
} a[N];
int fac[N], inv[N];

int qpow(int a, int b) {
    int ret = 1;
    for (; b; a = 1ll * a * a % Mod, b >>= 1) if (b & 1) ret = 1ll * ret * a % Mod;
    return ret;
}

int C(int n, int m) {
    if (m > n) return 0;
    if (m < 0) return 0;
    return 1ll * fac[n] * fac[m] % Mod * inv[n-m] % Mod;
}

signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    fac[0] = inv[0] = 1;
    for (int i = 1; i <= N-5; i++) fac[i] = 1ll * fac[i-1] * i % Mod, inv[i] = qpow(fac[i], Mod - 2);
    while (t--) {
        int n, m;
        cin >> n >> m;
        for (int i = 1; i <= n; a[i].p = i, i++) cin >> a[i].v;
        sort(a + 1, a + n + 1);
        int ans = 0;
        for (int i = n; i >= n - min(n, m); i--) {
            int l = lower_bound(a + 1, a + n + 1, (Node){(a[i].v-1) / 2 + 1, N}) - a;
            for (int j = i - 1; j >= 1; j--) {
                int ad = m - (n - i) - (i - j - 1) * 2 - 1;
                int p = upper_bound(a + 1, a + n + 1, (Node){a[i].v - a[j].v, N}) - a;
                ans = (ans + 1ll * C(n - i, ad) * abs(qpow(2, l - 1) - qpow(2, p - 1)) % Mod) % Mod;
            }
        }
        ans = (ans + Mod) % Mod;
        cout << ((qpow(2, n) - ans) % Mod + Mod) % Mod << "\n";
    }
    return 0;
}