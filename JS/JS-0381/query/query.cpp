#include<bits/stdc++.h>
using namespace std;
const int N = 5e4 + 10;
int n, a[N], q, sum[N], k[N], l, r;
unsigned long long ans = 0;
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 1; i <= n; i++) sum[i] = sum[i - 1] + a[i];
    cin >> q;
    while (q--) {
        memset(k, 0, sizeof(k));
        ans = 0;
        cin >> l >> r;
        for (int i = 1; i <= n;i ++) {
            for (int len = l; len <= r; len++) {
                for (int L = i - len + 1, R = L + len - 1; L <= i; L++) {
                    k[i] = max(k[i], sum[R] - sum[L - 1]);
                    R++;
                }
            }
        }
        for (int i = 1; i <= n; i++) {
            unsigned long long t = i * k[i];
            ans ^= t;
        }
        cout << ans << '\n';
    }
    return 0;
}
