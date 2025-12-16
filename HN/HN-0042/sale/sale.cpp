#include <iostream>
#include <algorithm>

using namespace std;

const int N = 5005, mod = 998244353;

inline int pls(int x, int y) {return ((x + y >= mod) ? x + y - mod : x + y);}
inline int sub(int x, int y) {return ((x >= y) ? x - y : x - y + mod);}
inline int mul(int x, int y) {return 1ll * x * y % mod;}

int n, m, a[N], fac[N], inv[N];

int qpow(int x, int y) {
    int res = 1;

    for(; y; y >>= 1, x = mul(x, x)) {
        if(y & 1) {
            res = mul(res, x);
        }
    }

    return res;
}

int binom(int n, int m) {
    if(m < 0) {
        return 0;
    }
    if(m > n) {
        return 0;
    }

    return mul(fac[n], mul(inv[m], inv[n - m]));
}

void solve() {
    cin >> n >> m;
    for(int i = 1; i <= n; i++) {
        cin >> a[i];
    }

    sort(a + 1, a + n + 1);

    int res = 0;

    for(int i = 1; i <= n; i++) {
        int pos1 = upper_bound(a + 1, a + n + 1, a[i] / 2) - a;
        // int pos2 = upper_bound(a + 1, a + n + 1, a[i]) - a;
        // int cnt2 = n - pos2 + 1;
        // int w = 0;

        // for(int i = max(0, 1 - cur); i <= cnt1 - cnt2; i++) {
        //     w = pls(w, mul(binom(cnt1 - cnt2, i), binom(cnt2, i - max(0, 1 - cur))));
        // }

        for(int j = pos1; a[j] < a[i]; j++) {
            int p1 = lower_bound(a + 1, a + n + 1, a[i]) - a, cnt1 = n - p1;
            int p2 = lower_bound(a + 1, a + n + 1, a[j] * 2) - a, cnt2 = n - p2 + 1;//cnt1 - cnt2
            int cnt3 = n - pos1;
            int pos = upper_bound(a + 1, a + n + 1, a[i] - a[j] - 1) - a - 1;
            int cur = m - (n - j), w = 0;

            // cout << cur << '\n';

            for(int k = max(0, 1 - cur); k <= n; k++) {
                w = pls(w, mul(binom(cnt3 - cnt1, k + max(cur - 1, 0)), binom(cnt2, k - max(0, 1 - cur))));
            }

            res = pls(res, mul(w, qpow(2, pos)));
            cout << i << ' ' << j << ' ' << w << ' ' << pos << '\n';
        }
    }

    cout << sub(qpow(2, n), res) << '\n';
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    
    int _C, _T;

    cin >> _C >> _T;

    fac[0] = inv[0] = 1;
    for(int i = 1; i <= 5000; i++) {
        fac[i] = mul(fac[i - 1], i);
    }

    inv[5000] = qpow(fac[5000], mod - 2);
    for(int i = 4999; i; i--) {
        inv[i] = mul(inv[i + 1], i + 1);
    }

    while(_T--) {
        solve();
    }
}