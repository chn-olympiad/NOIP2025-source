#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, q, a[1000005];
__int128 s[1000005], ans[1000005], mod = 1;
signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    for (int i = 1; i <= 64; i ++) mod *= 2;
    cin >> n;
    for (int i = 1; i <= n; i ++) cin >> a[i], s[i] = s[i - 1] + a[i]; 
    cin >> q;
    while (q --) {
        int l, r; cin >> l >> r;
        for (int i = 1; i <= n; i ++) ans[i] = -1e18;
        for (int len = l; len <= r; len ++) {
            for (int i = 1; i + len - 1 <= n; i ++) {
                int j = i + len - 1;
                for (int k = i; k <= j; k ++) ans[k] = max(ans[k], s[j] - s[i - 1]);
            }
        }
        // for (int i = 1; i <= n; i ++) ans[i] += ans[i - 1];
        __int128 sum = 0;
        for (__int128 i = 1; i <= n; i ++) {
            // cout << ans[i] << " ";
            // unsigned long long x = ans[k];
            sum ^= ((i * ans[i]) % mod);
        }
        unsigned long long tmp = sum;
        cout << tmp;
        cout << "\n";
        // cout << maxn << "\n";
    }
    return 0;
}