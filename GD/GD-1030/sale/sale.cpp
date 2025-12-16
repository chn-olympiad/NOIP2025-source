#include <bits/stdc++.h>
#define fi first
#define se second
#define rep(i,j,k) for (int i = (j); i <= (k); i++)
#define rrep(i,j,k) for (int i = (j); i >= (k); i--)
using namespace std;
using ll = long long;
using pii = pair<int, int>;
constexpr int mod = 998244353;

ll qpow(ll a, ll b) {
    ll ans = 1;
    while (b) {
        if (b & 1) ans = ans * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return ans;
}

int a[5005];
ll pw[5005], fac[5005], inv[5005];

ll C(int n, int m) {
    return fac[n] * inv[n-m] % mod * inv[m] % mod;
}

void solve() {
    int n, m;
    cin >> n >> m;
    rep(i, 1, n) {
        cin >> a[i];
    }
    sort(a+1, a+n+1);
    ll ans = pw[n];
    rep(x, 1, n) {
        int p = n;
        rep(y, 1, n) {
            if (!(a[y] < a[x] && a[x] < 2 * a[y])) continue; 
            int WWWWw1 = n - x, WWWw2 = x - y - 1;
            if (m - WWWWw1 < 2 || m - 2 * WWWWw1 - WWWw2 > 2) continue;
            while (p >= 1 && a[x] - a[y] <= a[p]) p--; 
            ans -= C(WWWWw1 + WWWw2, m - 2 - WWWWw1) * pw[p] % mod;
            ans = (ans % mod + mod) % mod;
        }
    }
    cout << ans << endl;
}

signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    pw[0] = 1, fac[0] = 1;
    rep(i, 1, 5000) {
        pw[i] = pw[i-1] * 2 % mod;
        fac[i] = fac[i-1] * i % mod;
    }
    inv[5000] = qpow(fac[5000], mod - 2);
    rrep(i, 4999, 0) {
        inv[i] = (inv[i+1]) * (i+1) % mod;
    }
    int T, c;
    cin >> c >> T;
    while (T--) solve();
}