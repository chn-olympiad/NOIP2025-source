#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod = 998244353;
const int N = 5e3;
int c, T, n, m;
ll a[N + 5], _r[N + 5];
ll C[N + 5][N + 5];
ll ans;

ll quick_power(ll a, ll x) {
    if(x == 0) return 1ll;
    ll tmp = quick_power(a, x >> 1);
    if(x & 1) {
        return tmp * tmp % mod * a % mod;
    } else {
        return tmp * tmp % mod;
    }
}

ll sgn(ll pw) {
    if(pw & 1) return 1ll;
    else return -1ll;
}

ll calc1(int i, int j) {
    if(i == j) return 0;
    ll midv = a[i] + a[j];
    int l = 1, r = n, mid;
    int L, R;
    while(l < r) {
        mid = (l + r) >> 1;
        if(mid > n) {
            l = mid;
            break;
        }
        if(a[mid] > midv) {
            r = mid;
        } else {
            l = mid + 1;
        }
    }
    L = l, R = _r[j];
    // cout << i << ' ' << j << ' ' << L << ' ' << R << '\n';
    if(a[L] <= a[i] + a[j]) return 0ll;
    if(a[R] > 2 * a[j]) return 0ll;
    if(L > R) return 0ll;
    //qiu L, R
    ll res;
    ll len = R - L + 11, sum = 0;
    for(ll k = 1; k <= len; k++) {
        res = C[k][len] * sgn(k) % mod;
        ll dlt = len - k;
        if(dlt > m - 2) continue;
        ll t = 0;
        for(ll s = n - R; s <= 2 * (n - R); s++) {
            dlt = len - k + s;
            if(dlt > m - 2) break;
            t = (t + C[s - (n - R)][n - R] % mod * C[m - 2 - dlt][L - 1 - j]) % mod;
        }
        sum = (res * t % mod + sum) % mod;
    }
    return sum * quick_power(2, i - 1) % mod;
}

ll calc2(int i) {
    ll L = i + 1, R = _r[i];
    while(a[L] == a[i]) L++;
    if(L > n) return 0ll;
    if(L > R) return 0ll;
    ll len = R - L + 1ll, res, sum = 0ll;
    for(ll k = 1; k <= len; k++) {
        ll dlt = len - k;
        if(dlt > m - 2) continue;
        res = C[k][len] * sgn(k) % mod * C[m - 2 - dlt - (n - R)][n - R] % mod;
        sum = (res + sum) % mod;
    }
    return sum;
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    //combination number
    memset(C, 0, sizeof C);
    for(int i = 0; i <= N; i++) {
        C[0][i] = 1ll;
        C[i][i] = 1ll;
    }
    for(int i = 1; i <= N; i++) {
        for(int j = 2; j <= N; j++) {
            C[i][j] = (C[i - 1][j - 1] + C[i][j - 1]) % mod;
        }
    }

    cin >> c >> T;
    while(T--) {
        memset(_r, 0, sizeof _r);
        cin >> n >> m;
        for(int i = 1; i <= n; i++) {
            cin >> a[i];
        }
        ans = 0;
        sort(a + 1, a + n + 1);
        for(int i = 1; i <= n; i++) {
            int l = 1, r = n, mid;
            while(l < r) {
                mid = (l + r + 1) >> 1;
                if(mid > n) {
                    l = mid;
                    break;
                }
                if(a[mid] < 2 * a[i]) {
                    l = mid;
                } else {
                    r = mid - 1;
                }
            }
            _r[i] = min(l, n);
        }
        if(m == 2 * n - 1) {
            cout << quick_power(2, n) << '\n';
            continue;
        }
        if(m == 2) {
            ll cnt = 0;
            for(int i = 1; i < n; i++) {
                for(int j = i + 1; j < n; j++) {
                    if(i == j) continue;
                    if(a[i] + a[j] < a[n] && a[j] * 2 > a[n]) {
                        cnt = (cnt + quick_power(2, i - 1) + mod) % mod;
                    }
                }
                if(a[i] * 2 > a[n]) cnt = (cnt + 1) % mod;
            }
            cout << (quick_power(2, n) - cnt + mod) % mod << '\n';
            continue;
        }
        if(m == 2 * n - 2) {
            ll cnt = 0;
            int l = 1;
            if(a[1] != a[2]) {
                cnt = (cnt + _r[1] - 1) % mod;
            }
            // for(int i = 1; i < n; i++) {
            //     for(int j = i + 1; j <= n; j++) {
            //         int l = 1, r = n, mid;
            //         int L, R;
            //         ll midv = a[i] + a[j];
            //         while(l < r) {
            //             mid = (l + r) >> 1;
            //             if(mid > n) {
            //                 l = mid;
            //                 break;
            //             }
            //             if(a[mid] > midv) {
            //                 r = mid;
            //             } else {
            //                 l = mid + 1;
            //             }
            //         }
            //         L = l, R = _r[j];
            //         if(a[L] <= a[i] + a[j]) continue;
            //         cnt = (cnt + R - L + 1 + mod) % mod;
            //     }
            // }
            cout << (quick_power(2, n) - cnt + mod) % mod << '\n';
            continue;
        }
        for(int i = 1; i <= n; i++) {
            for(int j = i + 1; j <= n; j++) {
                ans = (ans + calc1(i, j)) % mod;
                // cout << i << ' ' << j << ':' << calc1(i, j) << '\n';
            }
        }
        for(int i = 1; i < n; i++) {
            ans = (ans + calc2(i)) % mod;
            // cout  << i << ' ' << calc2(i) << endl;
        }
        cout << (quick_power(2, n) - ans + mod) % mod << '\n';
    }
    return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/