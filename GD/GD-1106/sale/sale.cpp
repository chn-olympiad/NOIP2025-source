#include <bits/stdc++.h>

#define rep(i, j, k) for(int i = (j); i <= (k); ++i)
#define dwn(i, j, k) for(int i = (j); i >= (k); --i)
#define int long long
#define ull unsigned long long
#define endl '\n'

using namespace std;

constexpr int N = 1e5 + 7, mod = 998244353;

int a[N], fact[N], inv[N];

int n, m;

int qpow(int x, int y) {
    int res = 1;
    while(y) {
        if(y & 1) res = res * x % mod;
        x = x * x % mod;
        y >>= 1;
    }
    return res;
}

int comb(int n, int m) {
    if(m > n) return 0;
    if(m == 0) return 1;
    if(n == 0) return 0;
    return fact[n] * inv[m] % mod * inv[n - m] % mod;
}

void solve() {
    cin >> n >> m;
    rep(i, 1, n) cin >> a[i];
    fact[0] = 1;
    rep(i, 1, n) fact[i] = fact[i - 1] * i % mod;
    inv[n] = qpow(fact[n], mod - 2), inv[0] = 1;
    dwn(i, n - 1, 1) inv[i] = inv[i + 1] * (i + 1) % mod;
    sort(a + 1, a + 1 + n, greater<int>());
    int ans = 0;
    rep(i, 1, min(n, m)) {
        if(m - i > i) continue;
        if(m == i) {
            ans += qpow(2, n - m);
            continue;
        }
        int right = n + 1;
        dwn(j, i, m - i) {
            dwn(k, n, i + 1) {
                if(a[k] * 2 <= a[j]) {
                    right = k;
                    continue;
                }
                break;
            }
            ans += comb(j - 1, m - i - 1) * qpow(2, n - right + 1) % mod;        
        }
    }
    cout << ans << endl;
}

signed main() {
    freopen("sale.in", "r", stdin), freopen("sale.out", "w", stdout);
    ios :: sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int c, T;
    cin >> c >> T;
    while(T--) solve();
    return 0;
}