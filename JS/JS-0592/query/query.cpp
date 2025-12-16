#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 50005;

int n, q, a[N], st[17][N];

signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i], a[i] += a[i - 1], st[0][i] = a[i];
    for (int i = 1; i <= 16; i++)
        for (int j = 1; j + (1 << i) - 1 <= n; j++)
            st[i][j] = max(st[i - 1][j], st[i - 1][j + (1 << i - 1)]);
    cin >> q;
    while (q--) {
        int L, R;
        cin >> L >> R;
        unsigned int ans = 0;
        for (int i = 1; i <= n; i++) {
            int cur = -1e18;
            for (int j = max<int>(1, i - R + 1); j <= i; j++) {
                // i..j
                // L<=k-j+1<=R, k>=i
                // i<=k<=R+j-1
                // k>=L+j-1
                int p = max(i, L + j - 1), q = min(n, R + j - 1);
                if (p <= q) {
                    // cerr << j << " [" << p << "," << q << "]" << endl;
                    int k = __lg(q - p + 1);
                    cur = max(cur, max(st[k][p], st[k][q - (1 << k) + 1]) - a[j - 1]);
                }
            }
            // cerr << cur << " ";
            ans ^= (unsigned int)i * cur;
        }
        // cerr << endl;
        cout << ans << endl;
    }
    return 0;
}