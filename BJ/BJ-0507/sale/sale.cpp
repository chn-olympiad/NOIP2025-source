

#include <iostream>
#include <algorithm>

#define int long long

using namespace std;

const int MAXI = 5009;
const int mod = 998244353;

int c, t;
int n, m;
int a[MAXI];

//struct Candy {
//    int cost, ori;
//    int value;
//}candy[MAXI];

signed main () {

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    cin >> c >> t;
    while (t--) {
        cin >> n >> m;
        for (int i = 1; i <= n; i++) cin >> a[i];

        int ans = 1;
        for (int i = 1; i <= n; i++) (ans *= 2) %= mod;
        cout << ans << '\n';
    }

    return 0;
}
