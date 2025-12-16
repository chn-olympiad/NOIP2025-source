#include <bits/stdc++.h>
#define int long long
using namespace std;
int n, a[50005], sum[50005], k[50005], q, l, r;
int A = 1;
signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> n;
    for (int i = 1; i <= 64; i++) A *= 2;
    for (int i = 1; i <= n; i++) {
            cin >> a[i];
            sum[i] = sum[i - 1] + a[i];
    }
    cin >> q; while(q--) {
        cin >> l >> r;
        for (int i = 1; i <= n; i++) {
                k[i] = 0;
            for (int len = l; len <= r; len++) {
                for (int qi = max(0ll, i - len); qi <= min(i, n - len); qi++) {
                    k[i] = max(k[i], sum[qi + len - 1] - sum[qi - 1]);
                }
            }
        }
        int ans = 0;
        for (int i = 1; i <= n; i++) {
            k[i] *= i;
            if (k[i] < 0) k[i] += A;
            ans ^= k[i];
        }
        cout << ans << "\n";
    }
    return 0;
}
// 体验赛来玩的初中生。luogu:774851
// 必须迷惑行为。

//CSP 忘记迷惑行为了。

// CCH , can I have 140+ points in NOIP2025?

// 监考比 zrr 胖多了。
