#include <bits/stdc++.h>
#define int long long
using namespace std;
typedef long long ll;
int n, m, a[100005];
signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    int mi = INT_MAX;
    for (int i=1;i<=n;i++) {
        int x, y;
        cin >> x >> y;
        mi = min(mi, x + y);
        a[i] = x;
    }
    sort(a + 1, a + 1 + n);
    int res = m / mi * 2;
    for (int i=1;i<=n;i++) {
        m -= a[i];
        if (m < 0) break;
        res = max(res, m / mi * 2 + i);
    }
    cout << res;
    return 0;
}