#include <bits/stdc++.h>
using namespace std;
long long n, m, ans = 0;
struct Node {
    long long x, y, id;
}a[100005];
long long maxa = 999999999999999999, cnt = 0, tmp = 0, l, r;
bool cmp(Node A, Node B) {
    return A.x < B.x;
}
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%lld %lld", &n, &m);
    for(int i = 1; i <= n; i++) {
        scanf("%lld %lld", &a[i].x, &a[i].y);
        a[i].id = i;
        if(a[i].x + a[i].y < maxa || (a[i].x + a[i].y == maxa && a[i].x < tmp)) {
            maxa = a[i].x + a[i].y;
            cnt = i;
            tmp = a[i].x;
        }
    }
    sort(a + 1, a + 1 + n, cmp);
    for(int i = 1; i <= n; i++) {
        if(a[i].x <= maxa / 2 && m >= a[i].x) {
            if(a[i].id == cnt) {
                continue;
            }
            ans++;
            m -= a[i].x;
        } else {
            l = a[i - 1].x;
            r = a[i].x;
            break;
        }
    }
    ans += m / maxa * 2;
    m %= maxa;
    if(m >= min(r, tmp) || (m + l) / maxa >= 1) {
        ans++;
    }
    printf("%lld\n", ans);
    return 0;
}
