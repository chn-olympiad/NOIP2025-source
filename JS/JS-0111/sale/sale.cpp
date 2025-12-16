#include <bits/stdc++.h>
using namespace std;

const int MOD = 998244353;
int c, t, n, m, a[100005];

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> c >> t;
    while (t--) {
        cin >> n >> m;
        int ans = 1;
        while (n--) ans = ans * 2 % MOD;
        cout << ans << endl;
    }
    return 0;
}
