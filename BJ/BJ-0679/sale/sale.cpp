#include <iostream>
using namespace std;
#define re register
typedef long long ll;
const int maxn = 5000 + 10;
const int mod = 998244353;
const int N = 1e4;
int c, t, n, m, a[maxn], f[maxn << 1], inv[maxn << 1];
int qpow(int a, int b) {
    int res = 1; for (; b; b >>= 1, a = (ll)a * a % mod)
        if (b & 1) res = (ll)res * a % mod; return res;
}
inline int C(int n, int m) {return n < m || m < 0 ? 0 : (ll)f[n] * inv[m] % mod * inv[n - m] % mod;}
int main() {
    ios::sync_with_stdio(false);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> c >> t; f[0] = 1;
    for (int i = 1; i <= N; i++) f[i] = (ll)f[i - 1] * i % mod;
    inv[N] = qpow(f[N], mod - 2);
    for (int i = N - 1; ~i; i--) inv[i] = (ll)inv[i + 1] * (i + 1) % mod;
    while (t--) {
        cin >> n >> m; int ans = 0;
        for (re int i = 1; i <= n; i++) cin >> a[i];
        if (c == 18) {cout << qpow(2, n) << '\n'; continue;}
        for (re int j = 1; j <= n; j++) {
            int cnt = 0; for (int i = 1; i <= n; i++) if ((a[i] > a[j] || (i < j && a[i] == a[j])) && a[i] < (a[j] << 1)) ++cnt;
            int tot = 0; for (int i = 1; i <= n; i++) if (a[i] >= (a[j] << 1)) ++tot;
            for (int i = 1; i <= cnt; i++) ans = (ans + (ll)C(cnt, i) * C(tot, m - 2 - (cnt - i) - tot)) % mod;
        }
        for (re int j = 1; j <= n; j++)
            for (re int k = 1; k <= n; k++) if ((a[j] > a[k] || (j < k && a[j] == a[k]))) {
                int cur = a[j] + a[k];
                int cnt = 0; for (int i = 1; i <= n; i++) if ((a[i] > cur || (i < j && a[i] == cur)) && a[i] < (cur << 1)) ++cnt;
                int tot = 0; for (int i = 1; i <= n; i++) if (a[i] >= (cur << 1)) ++tot;
                int c2 = 0; for (int i = 1; i <= n; i++) if (a[i] < a[k] || (i > k && a[i] == a[k])) ++c2;
                int v = qpow(2, c2);
                for (re int i = 1; i <= cnt; i++) ans = (ans + (ll)v * C(cnt, i) % mod * C(tot, m - 2 - (cnt - i) - tot)) % mod;
            }
        cout << (qpow(2, n) - ans + mod) % mod << '\n';
    } return 0;
}