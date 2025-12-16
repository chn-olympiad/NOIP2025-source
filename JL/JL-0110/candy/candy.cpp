#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 10;
int n;
ll m;
struct Node {
    int x, y;
} p[N];
struct Node2 {
    int x, y;
} p2[N];
bool cmp1(Node const& u, Node const& v) {
    return u.x < v.x;
}
bool cmp2(Node2 const& u, Node2 const& v) {
    return u.x + u.y < v.x + v.y;
}
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%lld", &n, &m);
    bool p1 = 1;
    for (int i = 1; i <= n; i++) {
        scanf("%d%d", &p[i].x, &p[i].y);
        p2[i].x = p[i].x, p2[i].y = p[i].y;
        if (p[i].x != p[i].y) p1 = 0;
    }
    if (n <= 1) {
        ll ans = 0;
        int s = 0, now = 0;
        while (s <= m) {
            if (!now) {
                if (s + p[1].x > m) break;
                ans++;
                s += p[1].x;
                now = 1;
            } else {
                if (s + p[1].y > m) break;
                ans++;
                s += p[1].y;
                now = 0;
            }
        }
        printf("%lld\n", ans);
    } else if (p1) {
        sort(p + 1, p + n + 1, cmp1);
        ll ans = 0;
        for (int i = 1; i <= n; i++) {
            if (m < p[i].x) break;
            else if (m >= p[i].x and m < p[i].x + p[i].y) {
                ans++;
                break;
            }
            int cnt = m / (p[i].x + p[i].y);
            ans += cnt * 2;
            m -= cnt * (p[i].x + p[i].y);
        }
        printf("%lld\n", ans);
    } else {
        sort(p + 1, p + n + 1, cmp1);
        sort(p2 + 1, p2 + n + 1, cmp2);
        ll ans = 0;
        int cnt = m / (p2[1].x + p2[1].y);
        ans += cnt * 2;
        m -= cnt * (p2[1].x + p2[1].y);
        for (int i = 1; i <= n; i++) {
            if (m >= p[i].x) {
                ans++;
                m -= p[i].x;
            }
        }
        printf("%lld\n", ans);
    }
    return 0;
}
