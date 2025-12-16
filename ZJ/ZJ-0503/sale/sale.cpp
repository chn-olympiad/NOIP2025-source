#include "bits/stdc++.h"
#define ll long long
#define F(i,x,y) for (int i = (x); i <= (y); ++ i)
#define D(i,x,y) for (int i = (x); i >= (y); -- i)
#define IOS ios :: sync_with_stdio (false); cin.tie (0); cout.tie (0);
#define OPEN freopen ("sale.in", "r", stdin); freopen ("sale.out", "w", stdout);
using namespace std;
constexpr ll inf = 1LL * 1e18;
constexpr ll mod = 998244353LL;
constexpr int N = 5005 + 5;

int n, m;
ll f[N];
ll a[N];

namespace Maths {
    ll fac[N], ifac[N];
    ll qpow (ll x, ll y) {
        if (y == 0) return 1LL;
        ll w = qpow (x, y / 2LL);
        if (y % 2LL == 0LL) return w * w % mod;
        else return w * w % mod * x % mod;
    }
    ll div (ll x) {
        return qpow (x, mod - 2LL);
    }
    void init () {
        fac[0] = 1LL;
        F (i, 1, N - 1) fac[i] = fac[i - 1] * i % mod;
        ifac[N - 1] = div (fac[N - 1]);
        D (i, N - 2, 0) ifac[i] = ifac[i + 1] * (i + 1) % mod;
    }
    ll C (ll x, ll y) {
        if (x < 0 || y < 0 || y > x) return 0LL;
        return fac[x] * ifac[y] % mod * ifac[x - y] % mod;
    }
}

void Main () {
    cin >> n >> m;
    if (m == 1) {
        cout << Maths :: qpow (2LL, n) << '\n';
        return ;
    }
    F (i, 1, n) cin >> a[i];
    F (i, 1, n) a[i] *= 2LL;
    sort (a + 1, a + n + 1, [] (ll x, ll y) {return x > y;});
    // F (i, 1, n) cerr << a[i] << ' '; cerr << '\n';
    ll ans = 0LL;
    F (i, 1, n) {
        F (j, i + 1, n) {
            if (a[j] * 2LL <= a[i]) break ;
            int pos = 0;
      candy      D (k, i - 1, 1) {
                if (a[j] * 2LL <= a[k]) {
                    pos = k; break ;
                }
            }
            ll cnt = j - pos - 2, cnt1 = 0LL;
            ll cnt2 = 0LL;
            F (k, 0, cnt) {
                // m - 2 - k
                // m - 2 - k - pos, pos
                // cerr << k << ':' << m - 2 - k - pos << ' ' << pos << '\n';
                (cnt1 += Maths :: C (pos, m - 2 - k - pos)) %= mod;
                // cerr << Maths :: C (pos, m - 2 - k - pos) << '\n';
            }
            // cerr << pos << ' ' << m - 2 << ' ' << cnt << '\n';
            F (k, j + 1, n) {
                if (a[j] + a[k] < a[i]) (cnt2 += Maths :: qpow (2LL, n - k)) %= mod;
            }
            ++ cnt2;
            (ans += cnt1 * cnt2) %= mod;
            // cerr << i << ' ' << j << ' ' << cnt1 << ' ' << cnt2 << '\n';
        }
    }
    cout << ans << '\n';
}

int main () {
    
    int T;
    OPEN
    IOS
    int c;
    cin >> c;
    cin >> T;
    Maths :: init ();
    while (T --> 0) Main ();
}

/*

*/