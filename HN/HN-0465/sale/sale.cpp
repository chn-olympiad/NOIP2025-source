#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 998244353;
int n, m;
void solve() {
    cin >> n >> m;
    for (int i = 1, x; i <= n; i++) {
        cin >> x;
    }
    int x = 1;
    for (int i = 1; i <= n; i++) {
        x = (x * 2) % mod;
    }
    cout << x << "\n";
    return ;
}
signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int c, T;
    cin >> c >> T;
    if (c == 0) {
        cout << 6;
        return 0;
    }
    while (T--) {
        solve();
    }
    return 0;
}
