

#include <bits/stdc++.h>

using namespace std;

int _n, _m, _res;
int _a[8009], _v[8009];
vector<int> _e[8009];

void Ca (int x) {
    _v[_a[x]] = 1;

    for (int i = 0; i < _e[x].size(); i++) {
        Ca(_e[x][i]);
    }
}

void Search (int x) {
    if (x == _n + 1) {
        int ans = 0;

        for (int i = 1; i <= _n; i++) {
            for (int j = 0; j <= _n; j++) {
                _v[j] = 0;
            }

            Ca(i);

            for (int j = 0; j <= _n; j++) {
                if (!_v[j]) {
                    ans += j;
                    break;
                }
            }
        }

        _res = max(_res, ans);

        return ;
    }

    for (int i = 0; i < _n; i++) {
        _a[x] = i;
        Search(x + 1);
    }
}

int main () {
    int T, p;

    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);

    cin >> T;

    while (T--) {
        cin >> _n >> _m;

        for (int i = 1; i <= _n; i++) {
            _a[i] = -1;
            _e[i].clear();
        }

        _res = 0;

        for (int i = 2; i <= _n; i++) {
            cin >> p;
            _e[p].push_back(i);
        }

        Search(1);

        cout << _res << endl;
    }

    return 0;
}
