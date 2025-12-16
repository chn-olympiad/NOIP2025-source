#include <cstdio>
#include <algorithm>

using namespace std;

typedef long long ll;

const int MAXN = 1e5 + 5;

struct Item {
    int a, b, c;
    bool operator < (const Item& x) const {
        if (c != x.c) return c < x.c;
        return a < x.a;
    }
} cs[MAXN];

int n;
ll m;

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%lld", &n, &m);
    for (int i = 1; i <= n; ++i) {
        scanf("%d%d", &cs[i].a, &cs[i].b);
        cs[i].c = cs[i].a + cs[i].b;
    }
    sort(cs + 1, cs + n + 1);
    Item t = cs[1];
    sort(cs + 1, cs + n + 1, [=](auto x, auto y) -> bool {
        if (x.a != y.a) return x.a < y.a;
        return x.c < y.c;
    });
    ll ans = 0;
    int si = 1;
    for (; si + 1 <= n; si += 2) {
        int nc = cs[si].a + cs[si + 1].a;
        if (nc < t.c && nc <= m) {
            m -= nc;
            ans += 2;
        } else break;
    }
    ll cnt = m / t.c;
    ans += cnt * 2;
    m -= cnt * t.c;
    for (; si <= n; ++si) {
        if (m >= cs[si].a) {
            ++ans;
            m -= cs[si].a;
        } else break;
    }
    while (si > 1 && m + cs[si - 1].a > t.c) {
        m = (m + cs[si - 1].a) - t.c;
        ++ans;
        --si;
    }
    printf("%lld\n", ans);
    return 0;
}