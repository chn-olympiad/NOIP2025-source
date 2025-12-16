

#include <bits/stdc++.h>

using namespace std;

const long long mod = 998244353;
int _n, _m;
int _a[5009];
long long _pw[5009], _fac[5009], _inv[5009];
long long _res;

long long Pow (long long x, long long y) {
    long long ans = 1;

    while (y) {
        if (y & 1) {
            ans *= x;
            ans %= mod;
        }

        x *= x;
        x %= mod;
        y >>= 1;
    }

    return ans;
}

long long C (int m, int n) {
//    cerr << m << ' ' << n << endl;

    if (n > m) {
        return 0;
    }

    return _fac[m] * _inv[n] % mod * _inv[m - n] % mod;
}

long long Solve (int a, int b, int c) {
    return (C(a + b + c, _m - 2 - a) - C(a + c, _m - 2 - a - b) + mod) % mod;
}

int main () {
    int C, T, l, r;

    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    cin >> C >> T;

    _pw[0] = _fac[0] = _inv[0] = 1;

    for (int i = 1; i <= 5000; i++) {
        _pw[i] = _pw[i - 1] * 2 % mod;
        _fac[i] = _fac[i - 1] * i % mod;
        _inv[i] = Pow(_fac[i], mod - 2);
    }

    while (T--) {
        cin >> _n >> _m;

        for (int i = 1; i <= _n; i++) {
            cin >> _a[i];
        }

        sort(_a + 1, _a + _n + 1, greater<int>());
        _a[_n + 1] = 0;
        _res = 0;

//        for (int i = 1; i <= _n; i++) {
//            cerr << _a[i] << ' ';
//        }

//        cerr << endl;

        for (int i = 1; i <= _n; i++) {
            for (int j = i + 1; j <= _n + 1; j++) {
                l = _n + 1;

                for (int k = 1; k <= _n; k++) {
                    if (!(2 * _a[i] > _a[k] && _a[k] > _a[i] + _a[j])) {
                        continue;
                    }

                    if (l == _n + 1) {
                       l = k;
                    }

                    r = k;
                }

                if (l == _n + 1) {
                    continue;
                }

//                cerr << i << ' ' << j << ' ' << l << ' ' << r << endl;

                _res += Solve(l - 1, r - l + 1, i - r - 1) * ((j == _n + 1) ? 1 : _pw[_n - j]) % mod;
                _res %= mod;
            }
        }

        cout << (_pw[_n] - _res + mod) % mod << endl;
    }

    return 0;
}
