#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
constexpr int maxn = 5e5+5;
// constexpr ull mod = 1ull<<64;
int n, q;
ll a[maxn];

namespace solve1{
// inline ull multi(ull x, ull k) {
//     ull res = 1;
//     while (k) {
//         if (k&1) { x = (x + k) % mod; }
//         k = (k + k) % mod;
//         k >>= 1;
//     }
//     return res;
// }
void solve() {
    cin >> q;

    while (q--) {
        ull res = 0;
        int l, r; cin >> l >> r;
        // cerr << "Current l is " << l << " r is " << r << endl;
        for (int i = 1; i <= n; ++i) {
            ll tmp = 0xc0c0c0c0c0c0c0c0;
            for (int s = max(1, i-r+1); s <= i; ++s) {
                ll sum = 0;
                for (int t = s; t <= min(n, i+r) && t-s+1 <= r; ++t) {
                    sum += a[t];
                    if (t-s+1 >= l && i <= t) { 
                        // cerr << "current s is " << s << " t is " << t << " sum is " << sum << endl;
                        tmp = max(tmp, sum); 
                    }
                }
            }
            // cerr << tmp << endl;
            if (tmp < 0) { res ^= ULLONG_MAX+tmp*i+1; }
            else { res ^= tmp * i; }
            // res ^= tmp*i;
        }
        cout << res << endl;
    }
}
}

signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    return solve1::solve(), 0;

    cin >> q;
    while (q--) {

    }
    
    return 0;
}