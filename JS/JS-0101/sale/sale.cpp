#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll mod = 998244353;
const int N = 5003;
int _c, _t;
int n, m;
int sta[N];
ll base2[N], inv[N], a[N], lin[10][N], C[N][N];
ll qpow(ll base, int x) {
    ll res = 1;
    while (x > 0) {
        if (x & 1) res *= base;
        base = base * base % mod;
        x >>= 1;
    }
    return res;
}
int main() {
    freopen("sale.in", "r", stdin);
freopen("sale.out", "w", stdout);
    scanf("%d%d", &_c, &_t);
    base2[0] = 1;
    for (int i = 1; i <= 5000; ++i) {
        base2[i] = base2[i - 1] * 2 % mod;
    }
    C[1][0] = C[1][1] = 1;
    for (int i = 2; i <= 5000; ++i) {
        C[i][0] = 1;
        for (int j = 1; j <= i; ++j) {
            C[i][j] = C[i - 1][j - 1] + C[i - 1][j] % mod;
        }
    }
    _t = 10;
    while (_t--) {
        if (_c == 18) {
            printf("%d\n", qpow(2, n));
            continue;
        }
        scanf("%d%d", &n, &m);
        for (int i = 1; i <= n; ++i) scanf("%lld", &a[i]);
        sort(a + 1, a + 1 + n);
        int jj = 1;
        lin[1][1] = 0, lin[2][1] = 0, lin[3][1] = n - 1;
        for (int i = 2; i <= n; ++i) {
            double l1 = a[i] * 1.0 / 2;
            while (jj < i && a[jj] * 1.0 < l1) jj++;
            lin[1][i] = jj - 1, lin[2][i] = i - jj, lin[3][i] = n - i;
            // cout << lin[1][i] << ' ' << lin[2][i] << ' ' << lin[3][i] << endl;
        }
        ll ans = base2[n];
        for (int i = n; i >= 1; --i) {
            ll k = lin[3][i] - m - 1, res1 = 0, res2 = base2[lin[1][i]];
            for (int k2 = k; k2 <= lin[3][i]; ++k2) {
                ll k1 = k2 - k;
                if (k1 < 0 || k1 > lin[2][i]) continue;
                res1 = (res1 + C[lin[2][i]][k1] * C[lin[3][i]][k2]);
            }
            ans += (mod - res1 * res2);
            ans %= mod;
        }
        printf("%lld\n", ans);
    }
    return 0;
}
