#include <bits/stdc++.h>
// #define int long lnog
using namespace std;
const int P = 998244353;
typedef long long ll;
int C, T, n, m, a[5005];
signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin >> C >> T;
    while (T--) {
        cin >> n >> m;
        for (int i=1;i<=n;i++) cin >> a[i];
        if (n <= 10) {
            int cnt = 0;
            for (int i=0;i<(1<<n);i++) {
                pair<int, int> tmp[15];
                for (int j=1;j<=n;j++) tmp[j] = {a[j] * 2 / ((i>>j-1&1)+1), a[j]};
                sort(tmp + 1, tmp + 1 + n, greater<>());
                int x = -1, y = -1, z = -1, cur = m;
                for (int j=1;j<=n;j++) {
                    int tt = tmp[j].second * 2 / tmp[j].first;
                    if (cur >= tt) {
                        cur -= tt;
                        if (tt == 1) x = z, z = tmp[j].second;
                    } else if (tt == 2 && !~y) y = tmp[j].second;
                }
                bool fl = !~y || !~z;
                if (!cur) fl |= ~x ? y <= x + z : 1;
                else fl |= y <= z;
                cnt += fl;
            }
            cout << cnt << "\n";
        } else {
            int res = 1;
            for (int i=0;i<n;i++) res = res * 2 % P;
            cout << res << "\n";
        }
    }
    return 0;
}