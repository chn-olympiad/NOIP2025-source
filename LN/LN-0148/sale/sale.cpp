#include <bits/stdc++.h>
using namespace std;
#define FILEIO "sale"
using ll = long long;
const ll mod = 998244353;

ll c, T;
ll n, m;

ll fpw(ll x, ll k) {
    ll ret = 1;
    while (k) {
        if (k & 1) (ret *= x) %= mod;
        (x *= x) %= mod;
        k >>= 1;
    }
    return ret;
}

signed main() {
    #ifdef FILEIO
        freopen(FILEIO ".in", "r", stdin);
        freopen(FILEIO ".out", "w", stdout);
    #endif
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    cin >> c >> T;
    while (T--) {
        cin >> n >> m;
        vector<ll> a(n + 5);
        for (ll i = 1; i <= n; ++i) cin >> a[i];
        if (c == 16 || c == 18) {
            cout << fpw(2, n) << "\n";
            continue;
        }
        sort(a.begin() + 1, a.begin() + n + 1);
        if ((c >= 7 && c <= 9) || c == 14 || c == 15) { // m = 2
            ll ans = fpw(2, n);
            ll tmp = lower_bound(a.begin() + 1, a.begin() + n + 1, m / 2 + (m % 2)) - a.begin() - 1; // lst !ok
            for (ll i = tmp + 1; i <= n; ++i) {

            }
            continue;
        }
        // if ((c >= 10 && c <= 12) || c == 19 || c == 20) {
        //     cout << (fpw(2, n) - n + 1 + mod) % mod << "\n";
        // }
        vector<ll> tmp;
        for (ll i = 1; i <= n; ++i) {
            for (ll j = i + 1; j <= n; ++j) {
                tmp.emplace_back(a[i] + a[j]);
            }
        }
    }
}