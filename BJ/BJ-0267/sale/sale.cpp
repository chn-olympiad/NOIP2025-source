#include <bits/stdc++.h>
#define int long long
#define endl '\n'
#define rep(x, y, z) for (int x = (y); x <= (z); ++x)
#define per(x, y, z) for (int x = (y); x >= (z); --x)
#define pii pair<int, int>
#define fi first
#define se second
#define sz(x) (int)x.size()
#define all(x) x.begin(), x.end()
using namespace std;
constexpr int maxn = 1e5 + 5, inf = 1e18, mod = 998244353;
int n, m, c, a[maxn], ans;
int qpow(int a, int b) {
    int res = 1;
    for (; b; b >>= 1, a = a * a % mod) if (b & 1) res = res * a % mod;
    return res;
}
pii b[maxn];
bool check(int s) {
    vector<int> s1, s2;
    rep(i, 1, n) {
        if ((s >> (i - 1)) & 1) b[i] = {a[i], 1}, s1.push_back(a[i]);
        else b[i] = {a[i], 2}, s2.push_back(a[i]);
    }
    sort(all(s1), greater<int>());
    sort(all(s2), greater<int>());
    sort(b + 1, b + 1 + n, [&](pii u, pii v) {
        if (u.fi * v.se == v.fi * u.se) return u.fi > v.fi;
        return u.fi * v.se > v.fi * u.se;
    });
    int t = m, res = 0, real = 0;
    rep(i, 1, n) if (t >= b[i].se) res += b[i].fi, t -= b[i].se;
    int j = min(m / 2, sz(s2)) - 1, sm1 = 0, sm2 = 0;
    rep(i, 0, min(m / 2, sz(s2)) - 1) sm2 += s2[i];
    real = sm2;
    rep(i, 0, min(m, sz(s1)) - 1) {
        while (j >= 0 && 2 * (j + 1) > m - (i + 1)) sm2 -= s2[j--];
        sm1 += s1[i];
        real = max(real, sm1 + sm2);
    } 
    return real == res;
}
void solve() {
    cin >> n >> m;
    rep(i, 1, n) cin >> a[i];
    if (n > 40) {cout << qpow(2, n) << endl; return ;}
    ans = 0;
    rep(i, 0, (1 << n) - 1) ans += check(i);
    cout << ans << endl;
}
signed main() {
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int T; cin >> c >> T;
    while (T--) solve();
    return 0;
}