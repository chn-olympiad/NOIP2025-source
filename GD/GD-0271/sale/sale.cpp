// 28 + 20
#include <bits/stdc++.h>
#define mset(a, b) memset(a, b, sizeof(a))
#define mcpy(a, b) memcpy(a, b, sizeof(a))
using namespace std;
#define int long long int
#define lf double
const int N = 5e3 + 5, mod = 998244353, inf = 0xc0c0c0c0c0c0c0c0ll;
void add(int &x, const int &y) { if ((x += y) >= mod) x -= mod; }
int qpow(int x, int y) {
    int r = 1;
    for (; y; y >>= 1, x = x * x % mod) if (y & 1) r = r * x % mod;
    return r;
}
int task, T, n, m, a[N];
// namespace sub1 {
//     const int M = 1e4 + 5;
//     int f[M], id[N];
//     lf b[N];
//     int dp(int w) {
//         for (int i = 0; i <= m; i++) f[i] = inf;
//         f[0] = 0;
//         for (int i = 1; i <= n; i++)
//             for (int j = m; j >= (w >> i - 1 & 1) + 1; j--)
//                 f[j] = max(f[j], f[j - (w >> i - 1 & 1) - 1] + a[i]);
//         int res = 0;
//         for (int i = 0; i <= m; i++) res = max(res, f[i]);
//         return res;
//     }
//     void solve() {
//         for (int i = 1; i <= n; i++) id[i] = i;
//         int ans = 0;
//         for (int c = 0; c < (1 << n); c++) {
//             for (int i = 1; i <= n; i++)
//                 b[i] = 1.0 * a[i] / ((c >> i - 1 & 1) + 1);
//             sort(id + 1, id + n + 1, [&](int i, int j) { return b[i] != b[j] ? b[i] > b[j] : a[i] != a[j] ? a[i] > a[j] : i < j; });
//             int las = m, sum = 0;
//             for (int i = 1; i <= n; i++) {
//                 int t = (c >> id[i] - 1 & 1) + 1;
//                 if (las >= t) las -= t, sum += a[id[i]];
//             }
//             // cout << bitset<3>{c} << ": gr:" << sum << ", dp:" << dp(c) << '\n';
//             if (sum == dp(c)) ans++;
//         }
//         cout << ans << '\n';
//     }
// }
namespace sub2 {
    const int M = 1e4 + 5;
    int id[N]; lf b[N];
    int seq[2][N], tot[2];
    int dp(int w) {
        tot[0] = tot[1] = 0;
        for (int i = 1; i <= n; i++) {
            int t = w >> i - 1 & 1;
            seq[t][++tot[t]] = a[i];
        }
        for (int i : {0, 1}) sort(seq[i] + 1, seq[i] + tot[i] + 1, greater<int> {});
        for (int i : {0, 1})
            for (int j = 1; j <= tot[i]; j++)
                seq[i][j] += seq[i][j - 1];
        int ans = inf;
        for (int i = 0; 2 * i <= m; i++) { // 卖多少颗w=2
            int j = m - 2 * i;
            ans = max(ans, seq[0][min(j, tot[0])] + seq[1][min(i, tot[1])]);
        }
        return ans;
    }
    void solve() {
        for (int i = 1; i <= n; i++) id[i] = i;
        int ans = 0;
        for (int c = 0; c < (1 << n); c++) {
            for (int i = 1; i <= n; i++)
                b[i] = 1.0 * a[i] / ((c >> i - 1 & 1) + 1);
            sort(id + 1, id + n + 1, [&](int i, int j) { return b[i] != b[j] ? b[i] > b[j] : a[i] != a[j] ? a[i] > a[j] : i < j; });
            int las = m, sum = 0;
            for (int i = 1; i <= n; i++) {
                int t = (c >> id[i] - 1 & 1) + 1;
                if (las >= t) las -= t, sum += a[id[i]];
            }
            int tmp = dp(c);
            if (sum == tmp) ans++;
        }
        cout << ans << '\n';
    }
}
namespace sub3 {
    #define _p (a[i] + a[j] > a[k] && a[k] >= a[i] * 2 || a[i] + a[j] < a[k] && a[i] * 2 > a[k])
    #define _p2 (a[i] * 2 > a[k] && a[k] > a[i] || a[i] * 2 <= a[k] && a[k] < a[i])
    void solve() {
        assert(m == 2);
        sort(a + 1, a + n + 1, greater<int> {});
        // for (int i = 1; i <= n; i++) cout << a[i] << ' '; cout << '\n';
        int ans = 0; // 不满足
        { // 有一个w=1，至少一个w=2: a[1]的w为2
            int k = 1;
            for (int i = 1; i <= n; i++) {
                // if (_p2) cout << "i=" << i << ", k=" << k << ": " << 1 << '\n';
                if (_p2) add(ans, 1);
            }
        }
        { // a[1]的w为1
            int i = 1;
            for (int k = 2; k <= 2; k++) {
                // if (_p2) cout << "i=" << i << ", k=" << k << ": " << 1 << '\n';
                if (_p2) add(ans, 1);
            }
        }
        { // 有至少两个w=1和一个w=2: a[1]的w为1时
            int i = 1;
            { // a[2]的w为2时
                int k = 2;
                for (int j = 3; j <= n; j++) {
                    // if (_p) cout << "i=" << i << ", j=" << j << ", k=" << k << ": " << qpow(2, n - j) << '\n';
                    if (_p) add(ans, qpow(2, n - j));
                }
            }
            { // a[2]的w为1时
                int j = 2;
                for (int k = 3; k <= n; k++) {
                    // if (_p) cout << "i=" << i << ", j=" << j << ", k=" << k << ": " << qpow(2, n - k) << '\n';
                    if (_p) add(ans, qpow(2, n - k));
                }
            }
        }
        { // a[1]的w为2时
            int k = 1;
            for (int i = 2; i <= n; i++)
                for (int j = i + 1; j <= n; j++) {
                    // if (_p) cout << "i=" << i << ", j=" << j << ", k=" << k << ": " << qpow(2, n - j) << '\n';
                    if (_p) add(ans, qpow(2, n - j));
                }
        }
        // cout << "invalid: " << ans << '\n';
        ans = (qpow(2, n) - ans + mod) % mod;
        ans = (ans + mod) % mod;
        cout << ans << '\n';
    }
}
main() {
    ios::sync_with_stdio(0), cin.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    for (cin >> task >> T; T; T--) {
        cin >> n >> m;
        bool sim = 1;
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
            if (i > 1) sim &= a[i] == a[i - 1];
        }
        if (m == 2 * n - 1) {
            cout << qpow(2, n) << '\n';
        } else if (n <= 10) {
            sub2::solve();
        } else if (sim) {
            cout << qpow(2, n) << '\n';
        } else if (m == 2) {
            sub3::solve();
        } else {
            cout << qpow(2, n) << '\n';
        }
    }
    return 0;
}
/*
000: gr:8, dp:8
001: gr:8, dp:8
010: gr:6, dp:6
011: gr:5, dp:5
100: gr:4, dp:5
101: gr:3, dp:5
110: gr:5, dp:5
111: gr:5, dp:5
6
*/
// g++ sale2.cpp -std=c++14 -O2 -Wall -Wextra -Wl,--stack=200000000 -static && a < sale1.in > .out && fc /w sale1.ans .out