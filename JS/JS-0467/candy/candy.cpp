#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5;

struct node {
    int id;
    long long x, y;
    bool operator < (const node &a) const {
        if (x + y == a.x + a.y)
            return x < a.x;
        return x + y < a.x + a.y;
    }
} a[N];
bool cmp(node a, node b) {
    if (a.x == b.x)
        return a.x + a.y < b.x + b.y;
    return a.x < b.x;
}

int n;
long long m, ans;
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i].x >> a[i].y;
    a[0] = {0, INT_MAX, INT_MAX};
    sort(a + 1, a + n + 1);
    for (int i = 1; i <= n; i++)
        a[i].id = i;
    sort(a + 1, a + n + 1, cmp);
    int beg = 1;
    while (a[beg].id != 1)
        beg++;
    int i = 1;
    for (i = 1; i + 1 <= n; i += 2) {
        if (a[i].x + a[i + 1].x >= a[beg].x + a[beg].y)
            break;
        ans += 2;
        m -= a[i].x + a[i + 1].x;
    }
    i--;
    // if (beg <= i) {
    //     if (m >= a[beg].y)
    //         m -= a[beg].y, ans++;
    //     else {
    //         i++;
    //         while (i <= n && m >= a[i].x)
    //             m -= a[i++].x, ans++;
    //         cout << ans << '\n';
    //         return 0;
    //     }
    // }
    ans += int(m / (a[beg].x + a[beg].y)) * 2;
    m %= (a[beg].x + a[beg].y);
    // bool flag = false;
    // if (i == beg)
    //     flag = true;
    // i -= flag;
    if (i > 0 && m + a[i].x >= a[beg].x + a[beg].y)
        ans++, m += a[i].x - a[beg].x - a[beg].y;
    // i += flag;
    i++;
    // if (beg < i)
    //     ans++, m -= a[beg].x;
    while (i > 0 && i <= n && a[i].x <= m)
        ans++, m -= a[i++].x;
    cout << ans << '\n';
    return 0;
}