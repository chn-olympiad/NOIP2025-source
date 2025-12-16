#include <bits/stdc++.h>
using namespace std;
#define int long long

const int N = 1e5 + 5;
int n, m;
struct Node {
    int x, y;
} a[N];

bool cmp (Node p, Node q) { return p.x < q.x; }

signed main () {
    freopen ("candy.in", "r", stdin);
    freopen ("candy.out", "w", stdout);
    scanf ("%lld %lld", &n, &m);
    int minn = 1e18;
    for (int i = 1; i <= n; ++i)
        scanf ("%lld %lld", &a[i].x, &a[i].y);
    for (int i = 1; i <= n; ++i)
        minn = min(minn, a[i].x + a[i].y);
    int flag = m / minn;
    int cnt = m / minn * 2;
    m = m % minn;
    sort(a + 1, a + n + 1, cmp);
    a[n + 1].x = 1e18;
    for (int i = 1; i <= n; ++i) {
        if (m >= a[i].x) cnt++, m -= a[i].x;
        else if (flag && m + minn >= a[i].x + a[i + 1].x) {
            m += minn, cnt -= 2;
            m -= a[i].x, cnt++;
            -- flag;
        }
    }
    printf ("%lld\n", cnt);
    return 0;
}
