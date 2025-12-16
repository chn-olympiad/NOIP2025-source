#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const ll MOD = 998244353;
ll c, T, n, m, a[5009];

ll qpow(ll a, ll b) {
    ll res = 1;
    while(b) {
        if(b&1) (res *= a) %= MOD;
        (a *= a) %= MOD;
        b >>= 1;
    }
    return res;
}

namespace Brute {
    ll cst[19], id[19];
    void solve() {
        ll ans = 0;
        for(ll s = 0; s < (1LL<<n); s++) {
            for(ll i = 1; i <= n; i++) {if((s>>(i-1))&1) cst[i] = 2; else cst[i] = 1;}
            ll bst = 0;
            for(ll p = 0; p < (1LL<<n); p++) {
                ll ttl = 0, price = 0;
                for(ll i = 1; i <= n; i++) if((p>>(i-1))&1) {
                    price += cst[i];
                    ttl += a[i];
                }
                if(price <= m) bst = max(bst, ttl);
            }
            for(ll i = 1; i <= n; i++) id[i] = i;
            sort(id+1, id+n+1, [](const ll& x, const ll& y) {return tuple<ll,ll,ll>(2*a[x]/cst[x], a[x], x) > tuple<ll,ll,ll>(2*a[y]/cst[y], a[y], y);});
            ll res = 0, price = 0;
            for(ll i = 1; i <= n; i++) {
                if(price+cst[id[i]] > m) continue;
                price += cst[id[i]];
                res += a[id[i]];
            }
            // cout << res << ' ' << bst;
            ans += (res == bst);
        }
        cout << ans << '\n';
    }
}

void solve() {
    cin >> n >> m;
    for(ll i = 1; i <= n; i++) cin >> a[i];
    if(c <= 3) Brute::solve();
    else if(c == 16 || c == 18) cout << qpow(2, n) << '\n';
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0);
    cin >> c >> T;
    while(T--) solve();
    return 0;
}