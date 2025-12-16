#include<bits/stdc++.h>
#define int long long
using namespace std;

const int kMaxN = 2e5 + 5;

struct Node {
    int x, y;
    bool operator<(const Node& nd) const {
        return x < nd.x;
    }
} a[kMaxN];

int n, m, ans, mn = 1e18, sum[kMaxN];

signed main() {
    ios::sync_with_stdio(0), cin.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for(int i = 1; i <= n; i++) {
        cin >> a[i].x >> a[i].y;
        mn = min(mn, a[i].x + a[i].y);
    }
    sort(a + 1, a + n + 1);
    for(int i = 1; i <= n; i++) {
        sum[i] = sum[i - 1] + a[i].x;
    }
    for(int i = n; ~i; i--) {
        if(sum[i] > m) continue;
        int res = i + (m - sum[i]) / mn * 2;
        // cout << i << ' ' << a[i].x << ' ' << a[i].y << ' ' << res << '\n';
        ans = max(ans, res);
    }
    cout << ans << '\n';
    return 0;
}
