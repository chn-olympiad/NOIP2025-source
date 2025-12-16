#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m;
struct node {
    int x, y, z;
} a[1000005];
bool cmp(node x, node y) {
    return x.x + x.y < y.x + y.y;
}
bool cmp2(node x, node y) {
    return x.x < y.x;
}
int s[1000005];
signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for (int i = 1; i <= n; i ++) {
        cin >> a[i].x >> a[i].y;
        a[i].z = a[i].x + a[i].y;
    }
    sort(a + 1, a + n + 1, cmp);
    int cnt = (m / (a[1].x + a[1].y)), ans = 0;
    int lst = m % (a[1].x + a[1].y);
    int t = a[1].x + a[1].y;
    ans = max(ans, cnt * 2ll);
    sort(a + 1, a + n + 1, cmp2);
    for (int i = 1; i <= n; i ++) {
        s[i] = s[i - 1] + a[i].x;
    }
    // cout << t << "\n";
    for (int i = 1; i <= n; i ++) {
        int cnt1 = 0, cnt2 = 0;
        if (s[i] > m) break;
        cnt1 = i;
        cnt2 = (m - s[i]) / t;
        cnt2 *= 2;
        // cout << cnt1 << " " << cnt2 << " " << m - s[i] << "\n";
        ans = max(ans, cnt1 + cnt2);
    }
    cout << ans;
    return 0;
}
/*

2 10
4 1
3 3
*/