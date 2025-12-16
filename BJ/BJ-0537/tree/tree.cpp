#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll p[10005], h[10005], r[1005];
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);

    int T; cin >> T;
    while (T--) {
            memset(h, 0, sizeof(h));
            memset(r, 0, sizeof(r));
        int n, m; cin >> n >> m;
        ll ans = 0, cnt = 0;
        h[1] = 1, r[1] = 1;
        for (int i = 2; i <= n; i++) {
            cin >> p[i];
            h[i] = h[p[i]] + 1;
            r[h[i]]++;
        }
        ll w = 1;
        for (int i = m + 1; i >= 1; i--) {
            ans += r[i] * w;
            w++;
            //cout << r[i] << " ";
        }
        cout << ans << "\n";
    }
    return 0;
}
