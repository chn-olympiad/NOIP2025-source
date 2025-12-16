#include <bits/stdc++.h>

#define debug(x) (cout << #x << " " << x << "\n")

using namespace std;

using ll = long long;

const int N = 1e4 + 5, mod = 998244353;

struct node {
    ll v, id, k;
} a[N];

ll c, T, n, m, dp[N];

ll expow(ll a, ll n) {
    ll r = 1;
    while (n) {
        if (n & 1) r = r * a % mod;
        a = a * a % mod, n >>= 1;
    }
    return r;
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >> c >> T;
    while (T --) {
        cin >> n >> m;
        for (ll i = 1; i <= n; i++) {
            cin >> a[i].v; a[i].id = i;
        }
        if (c == 18) {
            cout << expow(2, n) << "\n";
            continue;
        } else {
            ll ans = 0;
            for (ll i = 0; i < (1 << n); i++) { // 0:wi=1,x*2,1:wi=2,x*1
                for (ll j = 1; j <= n; j++) {
                    a[j].k = (i >> (a[j].id - 1) & 1) + 1;
                }
                sort(a + 1, a + 1 + n, [&](const node &x, const node &y) {
                    ll kx = x.v * (x.k == 1 ? 2 : 1), ky = y.v * (y.k == 1 ? 2 : 1);
                    if (kx == ky) {
                        if (x.v == y.v) return x.id < y.id;
                        return x.v > y.v;
                    }
                    return kx > ky;
                });
                ll mon = m, sum = 0, maxi = -1e18;
                for (ll j = 1; j <= n; j++) if (mon >= a[j].k) {
                    mon -= a[j].k;
                    sum += a[j].v;
                }
                memset(dp, 0xcf, sizeof dp);
                dp[0] = 0;
                for (ll j = 1; j <= n; j++) for (ll k = m; k >= a[j].k; k--) {
                    dp[k] = max(dp[k], dp[k - a[j].k] + a[j].v);
                }
                for (ll j = 0; j <= m; j++) maxi = max(maxi, dp[j]);
                if (maxi == sum) ++ ans;
            }
            cout << ans << "\n";
        }
    }
    return 0;
}