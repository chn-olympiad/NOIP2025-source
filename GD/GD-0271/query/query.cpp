// 5 ~ 15
#include <bits/stdc++.h>
#define mset(a, b) memset(a, b, sizeof(a))
#define mcpy(a, b) memcpy(a, b, sizeof(a))
using namespace std;
using llu = unsigned long long int;
#define int long long int
const int N = 5e4 + 5, inf = 0xc0c0c0c0c0c0c0c0ll;
int n, q, a[N], sum[N];
// int st = clock();
namespace sub1 {
    const int N = 3e3 + 5;
    int f[N][N];
    void solve() {
        cin >> q;
        mset(f, inf);
        for (int i = 1; i <= n; i++)
            for (int j = i; j <= n; j++)
                for (int l = i; l <= j; l++)
                    f[l][j - i + 1] = max(f[l][j - i + 1], sum[j] - sum[i - 1]);
        for (int _ = 1; _ <= q; _++) {
            int l, r; cin >> l >> r;
            llu ans = 0;
            for (int i = 1; i <= n; i++) {
                int k = inf;
                for (int j = l; j <= r; j++)
                    k = max(f[i][j], k);
                ans ^= 1llu * i * k;
            }
            cout << ans << '\n';
        }
    }
}
main() {
    ios::sync_with_stdio(0), cin.tie(0);
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 1; i <= n; i++) sum[i] = sum[i - 1] + a[i];
    sub1::solve();
    // cerr << clock() - st << "ms" << endl;
    return 0;
}
// g++ query.cpp -std=c++14 -O2 -Wall -Wextra -Wl,--stack=200000000 -static && a < query1.in > .out && fc query1.ans .out