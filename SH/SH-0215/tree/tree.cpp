#include <bits/stdc++.h>

using namespace std;

int n, t, m;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
#ifndef MYDEBUG
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
#endif
    cin >> t;

    while (t--) {
        cin >> n >> m;
        for (int i = 1; i<= n - 1; i++) {
            int f;
            cin >> f;
        }
        if (m == 2) {
            cout << n + 1 << endl;
        }
    }

    return 0;
}