#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
typedef long long LL;

struct node {
    LL x, y, s;
};

bool cmp(node a, node b) {
    return a.s < b.s;
}

bool cmp2(node a, node b) {
    return a.x < b.x;
}

const int MAXN = 1e5 + 2000;

node a[MAXN];
node b[MAXN];

signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n;
    LL m;
    cin >> n >> m;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i].x >> a[i].y;
        a[i].s = a[i].x + a[i].y;
        b[i] = a[i];
    }
    sort(a + 1, a + n + 1, cmp);
    sort(b + 1, b + n + 1, cmp2);
    LL mid = a[1].s / 2;
    LL ans = 0;
    int bk = n + 1;
    for (int i = 1; i <= n; ++i) {
        if (m < b[i].x) {
            break;
        }
        if (b[i].x > mid) {
            bk = i;
            break;
        }
        ans++;
        m -= b[i].x;
    }
    ans += m / a[1].s * 2;
    LL t = (m / a[1].s * 2);
    m -= t / 2 * a[1].s;
    for (int i = bk - 1; i >= 1; --i) {
        if (m + b[i].x < a[1].s) {
            break;
        }
        ans--;
        m += b[i].x;
        ans += 2;
        m -= a[1].s;
    }
    cout << ans << endl;
    return 0;
}