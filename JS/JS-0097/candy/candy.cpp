#include <bits/stdc++.h>
#define int long long
using namespace std;

const int maxn = 1e5 + 10;

int n, m, ans = 0;
int x[maxn], y[maxn], sum[maxn];
struct cd { int x, y, sum; } a[maxn];
bool scA = true, scB = true;

inline bool cmp1(cd u, cd v) {
    return u.x < v.x;
}

inline bool cmp2(cd u, cd v) {
    return u.sum < v.sum;
}

inline bool cmp3(cd u, cd v) {
    return u.y < v.y;
}

inline void sub1() {
    int xx = x[1], yy = y[1];
    while (m >= 0) {
        if (ans % 2 == 0 && m >= xx) m -= xx, ans++;
        else if (ans % 2 != 0 && m >= yy) m -= yy, ans++;
        else break;
    }
    return ;
} // 5pts AC offline

inline void sub2() {
    int x1 = x[1], x2 = x[2], y1 = y[1], y2 = y[2], s1 = sum[1], s2 = sum[2];
    int ss = min(s1, s2);
    ans += 2 * (m / ss);
    m -= ((m / ss) * ss);
    if (m >= min(x1, x2)) m -= min(x1, x2), ans++;
    if (m >= max(x1, x2)) m -= max(x1, x2), ans++;
} // 10pts AC offline

inline void sub3() {

} // 10pts WA

inline void subA() {
    sort(x + 1, x + n + 1);
    ans = (m / x[1]);
} // 15pts AC offline

inline int solve() {
    for (int i = 1; i <= n; i++) {
        a[i].x = x[i], a[i].y = y[i], a[i].sum = sum[i];
    }
    sort(a + 1, a + n + 1, cmp2);
    ans = 2 * (m / a[1].sum);
    m = m - (m / a[1].sum) * a[1].sum;
    // cout << m << ' ' << a[1].sum << '\n';
    sort(a + 1, a + n + 1, cmp1);
    for (int i = 1; i <= n; i++) {
        if (a[i].x <= m) ans++, m -= a[i].x;
        else break;
    }
} // maybe subB = 25pts

signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> x[i] >> y[i];
        sum[i] = x[i] + y[i];
        if (x[i] != y[i]) scA = false;
        if (x[i] < y[i]) scB = false;
    }
    if (n == 1) sub1();
    else if (n == 2) sub2();
    // else if (n <= 10) sub3();
    else if (scA) subA();
    else solve();
    cout << ans << '\n';
    return 0;
}
// (30 + 25(uncertain)) pts
