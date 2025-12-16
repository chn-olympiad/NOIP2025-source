#include <bits/stdc++.h>
using namespace std;
const int N = 100010;
using i64 = long long;
i64 n, m, mn = 1e18, x[N], y[N];
inline void optimizeIO(void) {
    ios::sync_with_stdio(false);
    cin.tie(NULL), cout.tie(NULL);
}
int main(int argc, char const *argv[]) {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    optimizeIO(), cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> x[i] >> y[i];
        mn = min(mn, x[i] + y[i]);
    }
    i64 pre = 0, ans = 0;
    sort(x + 1, x + 1 + n);
    for (int i = 0; i <= n; i++) {
        ans = max(ans, i + (m - pre) / mn * 2);
        pre += x[i + 1];
    }
    cout << ans << endl;
    return 0;
}
