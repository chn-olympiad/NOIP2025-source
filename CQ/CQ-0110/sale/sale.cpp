#include<bits/stdc++.h>
#define rep1(i, a, b) for(int i = a; i <= b; ++i)
#define rep2(i, a, b) for(int i = a; i >= b; --i)
#define ll long long
#define pii pair <int, int>
#define ft first
#define sd second
#define pb push_back
#define all(a) a.begin(), a.end()
#define gmin(a, b) a = min(a, b)
#define gmax(a, b) a = max(a, b)
#define debug cout << "---------------------\n"
const int N = 5e3 + 10, M = 1e5 + 10, mod = 998244353;
using namespace std;
pii a[N]; ll pw[M], fac[M], inv[M];
ll qpow(ll x, int b) {
    ll res = 1;
    while(b) {
        if(b & 1) res *= x, res %= mod;
        x *= x; x %= mod; b >>= 1;
    } return res;
}
ll C(int x, int y) {return x < y ? 0 : fac[x] * inv[y] % mod * inv[x - y] % mod;}
void solve() {
    int n, m; cin >> n >> m;
    rep1(i, 1, n) cin >> a[i].ft, a[i].sd = i;
    sort(a + 1, a + n + 1, [](const pii &x, const pii &y) {
        return x.ft == y.ft ? x.sd < y.sd : x.ft > y.ft;
    });

    ll ans = pw[n];
    int p = 1;
    rep1(i, 1, n) {
        if(m - 1 - i < 0) break;
        while(p <= n && a[p].ft * 2 > a[i].ft) ++p;
        int cnt = p - i - 1;
        int pos = n;
        rep1(j, i + 1, p - 1) if(a[j].ft < a[i].ft) {
            while(a[pos].ft + a[j].ft < a[i].ft) --pos;
            ll val = C(j - 2, m - 1 - i) * pw[n - pos] % mod;
            ans += mod - val; ans %= mod;
        }
    }
    cout << ans << '\n';
}
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    fac[0] = pw[0] = 1;
    rep1(i, 1, 1e5) {
        fac[i] = fac[i - 1] * i % mod;
        pw[i] = pw[i - 1] * 2 % mod;
    }
    inv[M - 10] = qpow(fac[M - 10], mod - 2);
    rep2(i, M - 11, 0) inv[i] = inv[i + 1] * (i + 1) % mod;
    int c, T = 1; cin >> c >> T;
    while(T--) solve();
    return 0;
}
/*
0 1
5 2
314776864 314776864 569094884 254318020 284547442

end time : 9:46
*/