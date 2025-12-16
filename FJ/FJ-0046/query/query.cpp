#include <bits/stdc++.h>

using namespace std;

const int N = 3005;
using ull = unsigned long long;

int n, a[N];
int mx[N][N];

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(nullptr);
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        for (int j = 1; j <= n; j++) mx[i][j] = -2e9;
    }

    for (int i = 1; i <= n; i++) {
        int s = 0;
        for (int j = i; j <= n; j++) {
            s += a[j];
            int t = j-i+1;
            for (int k = i; k <= j; k++) {
                mx[k][t] = max(mx[k][t], s);
            }
        }
    }
    int q;
    cin >> q;
    while (q--) {
        int l, r;
        cin >> l >> r;
        ull t = 0;
        for (int i = 1; i <= n; i++) {
            int ans = -2e9;
            for (int j = l; j <= r; j++) {
                ans = max(ans, mx[i][j]);
            }
            // cout << ans << ' ';
            t ^= 1ull * i * ans;
        }
        // cout << '\n';
        cout << t << '\n';
    }
    return 0;
}