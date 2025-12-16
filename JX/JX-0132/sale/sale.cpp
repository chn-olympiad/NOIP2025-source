#include <bits/stdc++.h>
using namespace std;

#define int long long
#define rep(i, a, b) for (int i = (a); i <= (b); i++)
#define per(i, a, b) for (int i = (a); i >= (b); i--)
#define endl '\n'

namespace Sub1 {

constexpr int MAXN = 5e3 + 5;
constexpr int MOD = 998244353;

int n, m;
int a[MAXN];
int comb[MAXN][MAXN];
int pw[MAXN];

int calc(int x) {
    if (x >= MOD) x -= MOD;
    return x;
}

int binom(int n, int m) {
    if (n < 0 || m < 0 || n < m) return 0;
    return comb[n][m];
}

void work() {
    cin >> n >> m;
    rep (i, 1, n) cin >> a[i];
    sort(a + 1, a + n + 1);
    // rep (i, 1, n) cerr << a[i] << " ";
    // cerr << endl;
    int ans = 0;
    per (i, n, 1) {
        int pos = upper_bound(a + 1, a + n + 1, a[i] / 2) - a;
        // cerr << pos << endl;
        int cur = 0, p = pos, q = i;
        rep (j, pos, i - 1) {
            while (p && a[p] + a[j] >= a[i]) p--;
            while (q + 1 <= n && a[q + 1] <= a[j] * 2) q++;
            // cerr << j << " " << p << " " << q << " " << binom((n - q) + (i - j - 1), m - (n - i) - 2 - (i - j - 1)) * (pw[p]) % MOD << endl;
            // cerr << (n - q) + (i - j - 1) << " " << m - (n - i) - 2 << endl;
            cur = calc(cur + binom((n - q) + (i - j - 1), m - (n - i) - 2) * (pw[p]) % MOD);
        }
        (ans += cur) %= MOD;
        // cerr << "!" << i << " " << cur << endl;
        // (ans += cur * pw[pos - 1]) %= MOD;
    }
    cout << (pw[n] - ans + MOD) % MOD << endl;
}

void init() {

    rep (i, 0, 5000) {
        comb[i][0] = 1;
        rep (j, 1, i) comb[i][j] = calc(comb[i - 1][j - 1] + comb[i - 1][j]);
    }
    pw[0] = 1;
    rep (i, 1, 5000) {
        pw[i] = pw[i - 1] * 2 % MOD;
    }
}
}

namespace Sub2 {
    constexpr int MAXN = 10 + 5;

int c, t;
int n, m;
struct Obj {
    int a, w;
} o[MAXN];
int a[MAXN];
int w[MAXN];

int f[MAXN * 2];

void work() {
    memset(f, 0, sizeof f);
    memset(w, 0, sizeof w);

    cin >> n >> m;
    rep (i, 0, n - 1) cin >> a[i];
    int ans = 0;
    for (int i = 0; i < (1 << n); i++) {
    memset(f, 0, sizeof f);
        rep (j, 0, n - 1) {
            if (i >> j & 1) {
                w[j] = 2;
            } else {
                w[j] = 1;
            }
            o[j] = {a[j], w[j]};
        }
        sort(o, o + n, [&](Obj x, Obj y) {
            if (x.a * y.w == y.a * x.w) return x.a > y.a;
            return x.a * y.w > y.a * x.w;
        });
        // rep (j, 0, n - 1) cerr << o[j].a << " " << o[j].w << endl;
        // cerr << endl;

        int cnt = m, res = 0;
        rep (j, 0, n - 1) {
            if (cnt >= o[j].w) {
                cnt -= o[j].w;
                res += o[j].a;
            }
        }
        rep (i, 0, n - 1) per (j, m, o[i].w) {
            f[j] = max(f[j], f[j - o[i].w] + o[i].a);
        }
        int res2 = f[m];
        // rep (i, 0, m) res2 = max(res2, f[i]);
        // cerr << res << " " << res2 << endl;
        if (res == res2) {
            ans++;
        }
    }
    cout << ans << endl;
}
}

signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int c, t;
    cin >> c >> t;
    if (c > 5) {
        Sub1::init();
        while (t--) Sub1::work();
    } else {
        while (t--) Sub2::work();
    }

    return 0;
}