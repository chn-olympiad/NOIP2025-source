#include <bits/stdc++.h>
using namespace std;

const int MOD = 998244353;

long long g, t, n, m;

struct candy {
    int i, a, z;
} c[5005];


int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> g >> t;
    for (int p = 1; p <= t; p++) {
        cin >> n >> m;
        for (int i = 1; i <= n; i++) {
            cin >> c[i].a;
        }
        
        cout << (1 << n) % MOD << endl;
    }
    return 0;
}
