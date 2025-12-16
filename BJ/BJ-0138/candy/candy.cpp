

#include <bits/stdc++.h>

using namespace std;

int _n;
long long _k, _m, _x[100009], _res;

int main () {
    long long x, y, tmp;

    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    cin >> _n >> _m;

    _k = 2e9 + 9;

    for (int i = 1; i <= _n; i++) {
        cin >> x >> y;

        _x[i] = x;
        _k = min(_k, x + y);
    }

    sort(_x + 1, _x + _n + 1);

    _res = (_m / _k) * 2;
    tmp = 0;

    for (int i = 1; i <= _n; i++) {
        tmp += _x[i];
        _res = max(_res, ((_m - tmp) / _k) * 2 + i);
    }

    cout << _res << endl;

    return 0;
}
