#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e4 + 5;
int n, q;
int a[N], pre[N];
void solve() {
    int L, R;
    cin >> L >> R;
    int ans = 0;
    for (int i = 1; i <= n; i++) {
        int res = -1e9;
        for (int len = L; len <= R; len++) {
            for (int l = 1, r = len; r <= n; l++, r++) {
                if (i < l || r < i) continue;
                res = max(res, pre[r] - pre[l - 1]);
            }
        }
        ans ^= ((i * res));
    }
    if (ans < 0) {
        cout << "184467440" << (73709551616 + ans) << "\n";
    }else cout << ans << "\n";
    return ;
}
signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        pre[i] = pre[i - 1] + a[i];
    }
    cin >> q;
    while (q--) {
        solve();
    }
    return 0;
}
