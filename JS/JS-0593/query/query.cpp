#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    vector<vector<int> > v(n, vector<int>(n, LLONG_MIN));
    for (int l = 0; l < n; l++) {
        for (int r = l; r < n; r++) {
            int sum = 0;
            for (int i = l; i <= r; i++) sum += a[i];
            for (int i = l; i <= r; i++) {
                v[i][r - l] = max(v[i][r - l], sum);
            }
        }
    }
    int q;
    cin >> q;
    while (q--) {
        int l, r;
        unsigned long long ans = 0;
        cin >> l >> r;
        l--;
        r--;
        for (int i = 0; i < n; i++) {
            int maxn = LLONG_MIN;
            for (int j = l; j <= r; j++) {
                maxn = max(maxn, v[i][j]);
            }
            unsigned long long t = maxn;
            t *= (i + 1);
            ans ^= t;
        }
        cout << ans << '\n';
    }
    return 0;
}