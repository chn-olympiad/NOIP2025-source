#include <bits/stdc++.h>
using namespace std;

namespace myb {

    #define int long long
    const int N = 50005;
    using ull = unsigned long long;

    int a[N];

    int st[3005][3005][15];
    int lg[3005];
    int sum[3005];

    void main() {
        int n;
        cin >> n;
        for (int i = 1;i <= n;i++) cin >> a[i];
        int q;
        cin >> q;
        if (q == 1) {
            int L, R;
            cin >> L >> R;
            ull ans = 0;
            for (int i = 1;i <= n;i++) {
                int res = -1e9;
                for (int l = i, suml = 0;l >= i - R + 1;l--) {
                    suml += a[l];
                    for (int r = i, sumr = 0;r <= l + R - 1;r++) {
                        sumr += a[r];
                        if (r - l + 1 >= L) res = max(res, suml + sumr - a[i]);
                        // cout << l << " " << r << ' ' << suml + sumr - a[i] << '\n';
                    }
                }
                // cout << i << " " << res << "\n";
                ans ^= 1ull * i * res;
            }
            cout << ans << "\n";
            return ;
        }
        if (n <= 3000 && q <= 50) {
            // cout << 114514;
            // cerr << 114514;
            for (int i = 1;i <= n;i++) sum[i] = sum[i - 1] + a[i];
            for (int i = 2;i <= n;i++) lg[i] = lg[i / 2] + 1;
            for (int l = 1;l <= n;l++) {
                for (int i = 1;i <= n - l + 1;i++) {
                    st[l][i][0] = sum[i + l - 1] - sum[i - 1];
                }
                for (int j = 1;(1 << j) <= n;j++) {
                    for (int i = 1;i + (1 << j) - 1 <= n;i++) {
                        st[l][i][j] = max(st[l][i][j - 1], st[l][i + (1 << (j - 1))][j - 1]);
                    }
                }
            }
            while (q--) {
                int l, r;
                cin >> l >> r;
                ull ans = 0;
                for (int i = 1;i <= n;i++) {
                    int res = -1e9;
                    for (int k = l;k <= r;k++) {
                        int L, R;
                        L = max(1ll, i - k + 1);
                        R = i;
                        int len = lg[R - L + 1];
                        // cout << max(st[k][L][l], st[k][R - (1 << l) + 1][l]) << " ";
                        res = max(res, max(st[k][L][len], st[k][R - (1 << len) + 1][len]));
                    }
                    ans ^= 1ull * i * res;
                    // cout << "\n";
                }
                cout << ans << "\n";
            }
            return ;
        }
        while (q--) {
            int L, R;
            cin >> L >> R;
            if (L == R) {
                ull ans = 0;
                for (int i = 1;i <= n;i++) {
                    ans ^= 1ull * i * a[i];
                }
                cout << ans << "\n";
            }
            // for (int i = 1;i <= n;i++) {
            //     for (int l = i, suml = 0;l >= i - R + 1;l--) {
            //         suml += a[l];
            //         for (int r = i, sumr = 0;r <= l + R - 1;r++) {
            //             sumr += a[l];
            //             if (r - l + 1 >= L) ans = max(ans, )
            //         }
            //     }
            // }
        }
    }
}

signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    myb::main();
    return 0;
}