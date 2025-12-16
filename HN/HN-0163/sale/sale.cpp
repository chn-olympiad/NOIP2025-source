#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 10;
const ll mod = 998244353;
ll t, c, n, m, a[N];
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> c >> t;
    while (t--) {
        ll ans = 1;
        cin >> n >> m;
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
            ans *= 2;
            ans %= mod;
        }
        cout << ans << '\n';
    }

    return 0;
}
