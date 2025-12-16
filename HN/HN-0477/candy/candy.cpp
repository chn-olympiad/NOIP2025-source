#include <bits/stdc++.h>
#define i64 long long
#define ui64 unsigned long long

using namespace std;

const i64 kMaxN = 1e6 + 5, Mod = 998244353, INF = 1e18;

struct E {
    i64 x, y;
    friend bool operator<(const E A, const E B) {
        return A.x < B.x;
    }
} a[kMaxN];

i64 n, m, M, CNT, ans, Mn = INF;
priority_queue<E> q;
bool vis[kMaxN];

signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios:: sync_with_stdio(0), cin.tie(0);
    cin >> n >> m, M = m;
    for (int i = 1; i <= n; i++) {
        cin >> a[i].x >> a[i].y;
        Mn = min(Mn, a[i].x + a[i].y);
    }            
    sort(a + 1, a + n + 1);
    i64 ret1 = 0;
    for (int i = 1; i <= n && m > 0; i++) {
        if (a[i].x <= Mn / 2 && m > a[i].x) {
            ret1++, m -= a[i].x;
        }
    }
    i64 cnt1 = m / Mn;
    ans = cnt1 * 2 + ret1;

    i64 cnt2 = cnt1 + 1, ret2 = 0;
    m = M - cnt2 * Mn;
    if (m >= 0) {
        for (int i = 1; i <= n && m > 0; i++) {
            if (m > a[i].x) {
                ret2++, m -= a[i].x;
            }
        }
        ans = max(ans, ret2 + cnt2 * 2);
    }
    cout << ans << '\n';
    return 0;
}