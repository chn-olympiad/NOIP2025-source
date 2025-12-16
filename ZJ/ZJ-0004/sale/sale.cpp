#include <bits/stdc++.h>
#define pii pair<int, int>
using namespace std;
const int N = 5005, mod = 998244353;
int _, T, n, m, fac[N], ifac[N], qp[N], ans;
pii a[N];
inline int ksm(int x, int y) {
    int res = 1;
    while(y) {
        if(y & 1) res = 1ll * res * x % mod;
        x = 1ll * x * x % mod, y >>= 1;
    }
    return res;
}
inline void init(int n) {
    fac[0] = 1;
    for(int i = 1; i <= n; i++) fac[i] = 1ll * fac[i - 1] * i % mod;
    ifac[n] = ksm(fac[n], mod - 2);
    for(int i = n - 1; ~i; i--) ifac[i] = 1ll * ifac[i + 1] * (i + 1) % mod;
    qp[0] = 1;
    for(int i = 1; i <= n; i++) qp[i] = 2ll * qp[i - 1] % mod;
}
inline int C(int x, int y) {
    if(x < y || y < 0) return 0;
    return 1ll * fac[x] * ifac[y] % mod * ifac[x - y] % mod;
}
inline void add(int &x, int y) {
    x += y;
    if(x >= mod) x -= mod;
}
inline int pls(int x, int y) {
    x += y;
    if(x >= mod) x -= mod;
    return x;
}
inline void solve() {
    scanf("%d%d", &n, &m);
    for(int i = 1; i <= n; i++) {
        scanf("%d", &a[i].first), a[i].second = i;
    }
    sort(a + 1, a + n + 1, [&](pii x, pii y) {
        if(x.first ^ y.first) return x.first < y.first;
        return x.second > y.second;
    });
    ans = 0;
    // for(int i = 1; i <= n; i++) {
    //     cerr << a[i].first << ' ' << a[i].second << '\n';
    // }
    for(int y = 1, ez = 1; y <= n; y++) {
        while(ez <= n && a[ez].first < a[y].first * 2) ez++;
        for(int z = y + 1, x = 0, ret, ct; z < ez; z++) {
            while(x + 1 < y && a[x + 1].first < a[z].first - a[y].first) x++;
            // cerr << x << ' ' << y << ' ' << z << '\n';
            if(a[z].first == a[y].first) continue ;
            ret = m - 2 - (n - z), ct = (n - z) + (z - y - 1);
            // cerr << x << ' ' << y << ' ' << z << ' ' << ret << ' ' << ct << '\n';
            if(0 <= ret && ret <= ct) {
                add(ans, 1ll * C(ct, ret) * qp[x] % mod);
                // cerr << "upd " << 1ll * C(ct, ret) * qp[x] % mod << '\n';
            }
        }
    }
    ans = pls(qp[n], mod - ans);
    printf("%d\n", ans);
}
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    init(N - 5);
    scanf("%d%d", &_, &T);
    while(T--) {
        solve();
    }
    return 0;
}