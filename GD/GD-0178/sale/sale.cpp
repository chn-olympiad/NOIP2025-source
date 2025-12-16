#include <bits/stdc++.h>
#define int long long
#define pii pair<int, int>
#define fi first
#define se second
#define IOS ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)
using namespace std;
const int N = 5010, mod = 998244353, oo = 1e18;
int T, n, m, a[N], fac[N], ifac[N], ans;
pii b[N];
void add(int &x, int y) {
    x = (x + y) % mod;
}
int qpow(int x, int y = mod - 2) {
    int ret = 1;
    for (; y; y >>= 1, x = x * x % mod)
        if (y & 1)
            ret = ret * x % mod;
    return ret;
}
void init() {
    fac[0] = 1;
    for (int i = 1; i < N; i++)
        fac[i] = fac[i - 1] * i % mod;
    ifac[N - 1] = qpow(fac[N - 1]);
    for (int i = N - 2; ~i; i--)
        ifac[i] = ifac[i + 1] * (i + 1) % mod;
}
int C(int n, int m) {
    return fac[n] * ifac[m] % mod * ifac[n - m] % mod;
}
namespace T1_5 {
    bool cmp(pii x, pii y) {
        int t1 = x.fi * y.se, t2 = y.fi * x.se;
        return t1 != t2 ? t1 > t2 : x.fi > y.fi;
    }
    bool check(int s) {
        for (int i = n; i; i--) {
            b[i] = {a[i], ((s >> i - 1) & 1) + 1};
        }
        sort(b + 1, b + n + 1, cmp);
        int tmp = m;
        int mn = oo, mn2 = oo, mx = -oo;
        for (int i = 1; i <= n; i++) {
            if (tmp >= b[i].se) {
                if (b[i].se == 1) {
                    if (mn > b[i].fi) {
                        mn2 = mn;
                        mn = b[i].fi;
                    } else
                        mn2 = min(mn2, b[i].fi);
                }
                tmp -= b[i].se;
            } else {
                if (b[i].se == 2)
                    mx = max(mx, b[i].fi);
            }
        }
        if (tmp) {
            if (mn > 0) {
                mn2 = mn;
                mn = 0;
            } else
                mn2 = min(mn2, 0ll);
        }
        return mn + mn2 >= mx;
    }
    void solve() {
        cin >> n >> m;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        int ans = 0;
        for (int s = 0; s < 1 << n; s++)
            ans += check(s);
        cout << ans << "\n";
    }
}  // 20'
namespace M2 {
    void solve() {
        cin >> n >> m;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        sort(a + 1, a + n + 1);
        int l = lower_bound(a + 1, a + n + 1, a[n] / 2 + 1) - a - 1;
        int ans = qpow(2, n - 1);
        add(ans, qpow(2, l));
        int ll = lower_bound(a + 1, a + n + 1, a[n] / 2) - a - 1;
        // cout << ll << " " << l << " " << ans << "\n";
        for (int i = 2; i <= n - 1 - ll; i++) {
            for (int j = max(1ll, i - j + ll); j <= i; j++)
                add(ans, C(n - l - 1, j) * C(l - ll, i - j) % mod * qpow(2, ll) % mod);
            // cout << "    " << i << " " << ans << "\n";
        }
        cout << ans << "\n";
    }
}  // 20'
using namespace M2;
namespace All {
    void solve() {
        cin >> n >> m;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        sort(a + 1, a + n + 1);
        ans = 0;
        for (int i = 1; i <= n; i++) {
            int r = lower_bound(a + 1, a + n + 1, a[i - 1] * 2) - a;
            int sz1 = r - i, sz2 = n - r + 1;
            int sz = sz1 + sz2;
            // cout << i << " a:" << a[i] << " to:" << r << " " << sz1 << "," << sz2 << "\n";
            for (int c = 0; c <= sz1; c++) {
                // if (r == n + 1 and c > 0)
                //     break;
                int cr = m - sz + c;
                if (0 <= cr and cr <= sz2)
                    add(ans, C(sz, c + cr) * qpow(2, n - sz1 - sz2) % mod);
                cr = m - sz + c - 1;
                if (0 <= cr and cr <= sz2)
                    add(ans, C(sz, c + cr) * qpow(2, n - sz1 - sz2) % mod);
                // cout << i << " " << c << " " << ans << "\n";
            }
        }
        cout << ans << "\n";
    }
}
using namespace All;
signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    IOS;
    init();
    int tid;
    cin >> tid >> T;
    while (T--) {
        if (tid <= 5)
            T1_5::solve();
        else if ((7 <= tid and tid <= 9) or tid == 14 or tid == 15)
            M2::solve();
        else
            All::solve();
    }
    return 0;
}