#include <bits/stdc++.h>
#define pii pair<int, int>
#define tu tuple<int, int, int>
using namespace std;
const int N = 5005, mod = 998244353;
int _, T, n, m, fac[N], ifac[N], qp[N], ans;
pii a[N];
tu b[N];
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
#define ll long long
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
    for(int s = 0; s < 1 << n; s++) {
        vector<ll> v1, v2;
        v1.emplace_back(0ll), v2.emplace_back(0ll);
        for(int i = 1; i <= n; i++) {
            // b[i].first = a[i].first, b[i].second = (s >> i - 1 & 1) + 1;
            b[i] = make_tuple(a[i].first, (s >> i - 1 & 1) + 1, i);
            if(s >> i - 1 & 1) v2.emplace_back((ll)a[i].first);
            else v1.emplace_back((ll)a[i].first);
        }
        sort(v1.begin() + 1, v1.end(), [&](ll x, ll y) {return x > y;});
        sort(v2.begin() + 1, v2.end(), [&](ll x, ll y) {return x > y;});
        sort(b + 1, b + n + 1, [&](tu x, tu y) {
            if(get<0>(x) * get<1>(y) != get<0>(y) * get<1>(x)) return get<0>(x) * get<1>(y) > get<0>(y) * get<1>(x);
            return get<2>(x) < get<2>(y);
        });
        int ret = m;
        ll mx = 0, now = 0;
        for(int i = 1; i <= n && ret; i++) {
            if(ret >= get<1>(b[i])) ret -= get<1>(b[i]), now += get<0>(b[i]);
        }
        int sz1 = v1.size() - 1, sz2 = v2.size() - 1;
        for(int i = 1; i <= sz1; i++) v1[i] += v1[i - 1];
        for(int i = 1; i <= sz2; i++) v2[i] += v2[i - 1];
        // cerr << "s = " << s << '\n';
        for(int i = 0; i <= sz2 && i * 2 <= m; i++) {
            // cerr << i << ' ' << min(sz1, m - i * 2) << ' ' << v2[i] + v1[min(sz1, m - i * 2)] << '\n';
            mx = max(mx, v2[i] + v1[min(sz1, m - i * 2)]);
        }
        // cerr << s << ' ' << mx << ' ' << now << '\n';
        if(mx == now) ans++;
    }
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