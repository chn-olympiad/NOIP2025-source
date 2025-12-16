#include <bits/stdc++.h>
using namespace std;

#define int long long
const int N = 5e4+5;
const int INF = 0x3f3f3f3f3f3f3f3f;
int n, q, a[N], s[N];
unsigned int ans = 0;

signed main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    #ifndef MD
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    #endif
    cin >> n;
    for (int i = 1; i <= n; ++i) cin >> a[i];
    for (int i = 1; i <= n; ++i) s[i] = s[i-1] + a[i];
    cin >> q;
    while (q--) {
        int l, r;
        cin >> l >> r;
        ans = 0;
        for (int i = 1; i <= n; ++i) {
            int k = -INF;
            for (int len = l; len <= r; ++len) {
                for (int beg = max(1ll, i-len+1); beg <= i; ++beg) {
                    int end = beg+len-1;
                    if (end > n) break;
                    k = max(k, s[end] - s[beg-1]);

                }
            }
            // cout << k << "\n";
            ans ^= (i*k);
        }
        cout << ans << "\n";
    }
    return 0;
}

/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/