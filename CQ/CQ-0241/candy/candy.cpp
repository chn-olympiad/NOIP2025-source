#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5;
typedef long long LL;
int n;
LL m;
struct candy {
    LL x, y;
    bool operator < (const candy& o)const { return x + y < o.x + o.y; }
}a[N];
LL x[N], s[N];
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%lld", &n, &m);
    for (int i = 1;i <= n;++i) scanf("%lld%lld", &a[i].x, &a[i].y), x[i] = a[i].x;
    sort(a + 1, a + n + 1);
    sort(x + 1, x + n + 1);
    for (int i = 1;i <= n;++i) s[i] = s[i - 1] + x[i];
    LL ans = 0;
    for (int i = 0;i <= n;++i)
        if (m >= s[i]) ans = max(ans, i + ((m - s[i]) / (a[1].x + a[1].y)) * 2);
        else break;
    printf("%lld", ans);
    return 0;
}