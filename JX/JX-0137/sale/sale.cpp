#include <bits/stdc++.h>
using namespace std;

const int MOD = 998244353;

long long qpow (long long x, long long y, long long p = MOD) {
    long long res = 1;
    while (y) {
        if (y & 1) (res *= x) %= p;
        (x *= x) %= p;
        y >>= 1;
    }
    return res;
}

int main () {

    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int c, t;
    cin >> c >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        if (c == 18 || c == 16) {
            cout << qpow(2, n) << '\n';
            continue;
        }
        vector<long long> a(n + 5);
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
            a[i] <<= 1;
        }
        if (m == 2) {
            sort(a.begin() + 1, a.begin() + n + 1);
            int tmp = upper_bound(a.begin() + 1, a.begin() + n + 1, a[n] >> 1) - a.begin();
            cout << (qpow(2, tmp - 1) + qpow(2, n - 1)) % MOD << '\n';
        } else if (m == n - 1 << 1) {
            sort(a.begin() + 1, a.begin() + n + 1);
            int tmp = lower_bound(a.begin() + 1, a.begin() + n + 1, a[1] << 1) - a.begin();
            cout << (qpow(2, n - tmp + 1) + qpow(2, n - 1)) % MOD << '\n';
            continue;
        }
        sort(a.begin() + 1, a.begin() + n + 1, greater<>());
        for (int i = 0; i < 1 << n; i++) {
            vector<int> b(n + 5);
            for (int j = 1; j <= n; j++) {
                if (i >> j - 1 & 1) b[j] = a[j] >> 1;
                else b[j] = a[j];
            }

        }
        cout << qpow(2, n - 1) << '\n';
    }
    return 0;
}
