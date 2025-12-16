#include <bits/stdc++.h>
using namespace std;

#define int long long

#define file(name) assert(freopen(#name".in", "r", stdin)), assert(freopen(#name".out", "w", stdout))
#define _f(i, a, b) for(int i = a; i <= b; ++i)
#define _d(i, a, b) for(int i = a; i >= b; --i)
using ll = long long;
using pii = pair<int, int>;
#define fi first
#define se second
#define all(container) container.begin(), container.end()

constexpr int N = 5e3 + 5, mod = 998244353, B = 25;

int c, tt, n, m, a[N], ans, pw[N], fac[N << 1], ifac[N << 1], dp[B][B][B][B], ff[30], f[N][N];
pii b[N];

int ksm(int x, int y = mod - 2) {
    int ret = 1;
    while(y) {
        if(y & 1) ret = 1ll * ret * x % mod;
        x= 1ll * x * x % mod, y >>= 1;
    }
    return ret;
}

void add(int &x, int y) { x += y; if(x >= mod) x -= mod; }
void sub(int &x, int y) { x -= y; if(x < 0) x += mod; }

int C(int n, int m) {
    if(n < 0 || m < 0 || n < m) return 0;
    return 1ll * fac[n] * ifac[m] % mod * ifac[n - m] % mod;
}
int calc(int n, int m, int i, int j) {
    return 1ll * C(i, j) * C(n - i, m - j) % mod * ksm(C(n, m)) % mod * C(i - 1, j - 1) % mod * C(n - i + 1, m - j + 1) % mod * ksm(C(n, m)) % mod;
}
void solve() {
    cin >> n >> m, ans = 0;
    _f(i, 1, n) cin >> a[i];
    bool flgA = 1;
    _f(i, 1, n - 1) flgA &= (a[i] == a[i + 1]);
    sort(a + 1, a + n + 1), reverse(a + 1, a + n + 1);
    if(m == 2) {
        ans = pw[n];
        _f(i, 2, n) {
            _f(j, i + 1, n) {
                if(a[1] < 2 * a[i] && a[i] + a[j] < a[1]) sub(ans, pw[n - j]);
            }
        }
        _f(i, 2, n) if(a[1] < 2 * a[i]) sub(ans, 1);
        cout << ans << '\n';
        return ;
    }
    if(flgA || m == 2 * n - 1) {
        cout << pw[n] << '\n';
        return ;
    }
    if(m == 2 * n - 2) {
        ans = pw[n];
        if(a[n - 1] != a[n] && a[n - 1] < 2 * a[n]) sub(ans, 1);
        cout << ans << '\n';
        return ;
    }
    if(n <= 10) {

        _f(i, 0, (1 << n) - 1) {
            _f(j, 1, n) b[j] = make_pair(a[j], (i >> (j - 1) & 1) + 1);
            sort(b + 1, b + n + 1, [&](pii x, pii y) { return (1ll * x.fi * y.se != 1ll * x.se * y.fi) ? (1ll * x.fi * y.se > 1ll * x.se * y.fi) : x.fi > y.fi; });
            // _f(j, 1, n) cout << b[j].fi << ' ' << b[j].se << '\n';
            int now = m, sm = 0;
            _f(j, 1, n) {
                if(now >= b[j].se) now -= b[j].se, sm += b[j].fi;
            }
            memset(ff, -0x3f, sizeof ff);
            ff[0] = 0;
            _f(j, 1, n) _d(k, m, b[j].se) {
                ff[k] = max(ff[k], ff[k - b[j].se] + b[j].fi);
            }
            ff[m] = *max_element(ff, ff + m + 1);
            // cout << sm << ' ' << ff[m] << '\n';
            // cout <<'\n';
            if(sm == ff[m]) ++ans;
            // if(sm == )

        }
        cout << ans << '\n';
        return ;
    }
    if(*min_element(a + 1, a + n + 1) > 500000000) {
        ans = pw[n];
        f[0][0] = 1;
        _f(i, 1, n) _f(j, 0, i) {
            f[i][j] = 0;
            add(f[i][j], f[i - 1][j]);
            if(j) add(f[i][j], f[i - 1][j - 1]);
        }
        _f(i, 1, m) {
            if((m - i) % 2 == 0) continue;
            int ct = (m - i + 1) / 2;
            _f(j, 1, n) _f(k, 1, n) if(a[k] > a[j]) {
                sub(ans, 1ll * (f[j][i] - f[j - 1][i] + mod) * (f[k][k - ct] - f[k - 1][k - ct] + mod) % mod);
            }
        }
        cout << ans << '\n';
        // dp[0][0][0][0] = 1;
        // _f(i, 1, n) {
        //     _f(j, 0, i) _f(k, 0, i - j) _f(l, 0, i) if(j != k) {
        //         if(l) add(dp[i][j][k][l], dp[i - 1][j][*][l - 1]);
        //     }
        // }
        // dp[1][1][0][0] = 1;
        // dp[1][1][1][1] = 1;
        // _f(i, 2, n) {
        //     _f(j, 1, i) _f(k, 1, i) {
        //         add(dp[i][j][k][p], 
        //     }
        // }
        return ;
    }
}

signed main() {
    file(sale);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    pw[0] = 1;
    _f(i, 1, N - 5) pw[i] = 2ll * pw[i - 1] % mod;
    fac[0] = ifac[0] = 1;
    _f(i, 1, 2 * N - 5) fac[i] = 1ll * fac[i - 1] * i % mod;
    ifac[2 * N - 5] = ksm(fac[2 * N - 5]);
    _d(i, 2 * N - 6, 1) ifac[i] = 1ll * ifac[i + 1] * (i + 1) % mod;
    cin >> c >> tt;
    while(tt--)
    solve();
    return 0;
}

// attention to mle
// n = 5000, t = 50000!
// you need small C