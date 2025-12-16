#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 5, M = 1e4 + 5;
int n, m, dp[M];
struct node {
    int x, y;
} a[N];
bool cmp (node qwe, node ewq) {
    return qwe.x < ewq.x;
}
bool cmp2 (node qwe, node ewq) {
    if (qwe.x != ewq.x) return qwe.x < ewq.x;
    return qwe.y < ewq.y;
}
bool cmp3 (node qwe, node ewq) {
    return qwe.x + qwe.y < ewq.x + ewq.y;
}
signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    // 1 ~ 13 + A
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> n >> m;
    bool A = 1;
    for (int i = 1; i <= n; i++) {
        cin >> a[i].x >> a[i].y;
        if (a[i].x != a[i].y) A = 0;
    }
    if (A) {
        sort(a + 1, a + n + 1, cmp);
        cout << m / a[1].x << "\n";
        return 0;
    }
    if (n <= 1000 && m <= 10000) {
        memset(dp, -0x3f, sizeof(dp));
        dp[0] = 0;
        for (int i = 1; i <= n; i++) {
            for (int j = m; j >= a[i].x; j--) {
                dp[j] = max(dp[j], dp[j - a[i].x] + 1);
            }
        }
        for (int i = 1; i <= n; i++) {
            for (int j = a[i].x + a[i].y; j <= m; j++) {
                dp[j] = max(dp[j], dp[j - a[i].x - a[i].y] + 2);
            }
        }
        int ans = 0;
        for (int i = 1; i <= m; i++) {
            ans = max(ans, dp[i]);
        }
        cout << ans << "\n";
    } else {
        sort(a + 1, a + n + 1, cmp3);
        int ans = m / (a[1].x + a[1].y) * 2;
        m %= (a[1].x + a[1].y);
        while(1) {
            sort(a + 1, a + n + 1, cmp2);
            if (m < a[1].x) {
                break;
            }
            m -= a[1].x;
            swap(a[1].x, a[1].y);
            ans++;
        }
        cout << ans << "\n";
    }
    return 0;
}
// 体验赛来玩的初中生。luogu:774851
