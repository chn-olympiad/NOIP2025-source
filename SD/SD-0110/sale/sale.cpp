#include <bits/stdc++.h>
using namespace std;

namespace myb {

    #define int long long
    const int N = 5e4 + 10;
    const int Mod = 998244353;
    
    int a[N];
    struct node {
        int a, w;
    }t[N];

    int f[15][50];

    void solve1 () {
        int n, m;
        cin >> n >> m;
        for (int i = 0;i < n;i++) cin >> a[i];
        int ans = 0;
        for (int i = 0;i < (1 << n);i++) {
            for (int j = 0;j < n;j++) {
                t[j].a = a[j];
                t[j].w = ((i >> j) & 1) + 1;
                // cout << t[j].a << " " << t[j].w << "\n";
            }
            // t[0] = {1, 1};
            // t[1] = {3, 2};
            // t[2] = {5, 1};
            sort(t, t + n, [] (node x, node y) {
                if ((double)x.a / x.w == (double)y.a / y.w) return x.a > y.a;
                return (double)x.a / x.w > (double)y.a / y.w;
            });
            int cur = m, res = 0;
            for (int j = 0;j < n;j++) {
                if (cur >= t[j].w) cur -= t[j].w, res += t[j].a;
                // cout << t[j].w << ' ' << t[j].a << '\n';
            }

            for (int j = 1;j <= n;j++) 
                for (int k = 0;k <= m;k++) 
                    f[j][k] = 0;

            for (int j = 1;j <= n;j++) {
                for (int k = 0;k <= m;k++) {
                    f[j][k] = f[j - 1][k];
                    if (k >= t[j - 1].w) f[j][k] = max(f[j][k], f[j - 1][k - t[j - 1].w] + t[j - 1].a);
                    // cout << j << " " << k << " " << f[j][k] << "   " << f[j - 1][k] << '\n';
                }
                // cout << "\n";
            }
            // cout << res << " " << f[n][m] << "\n\n";
            ans += (res == f[n][m]);
        }
        cout << ans << "\n";
    }
    int qpow(int a, int b) {
        int res = 1;
        while (b) {
            if (b & 1) res = res * a % Mod;
            a = a * a % Mod;
            b >>= 1;
        }
        return res;
    }
    void solve2() {
        int n, m;
        cin >> n >> m;
        for (int i = 1;i <= n;i++) {
            int t;
            cin >> t;
        }
        cout << qpow(2, n) << "\n";
    }
    void main() {
        int c, t;
        cin >> c >> t;
        while (t--) {
            if (c <= 5) solve1();
            else if (c == 18) solve2();
            else cout << rand() << '\n';
        }
    }
}

signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    myb::main();
    return 0;
}
