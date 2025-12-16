#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define N (100000)

int n; ll m;
struct Node {
    int a, b;
}o[N + 5];
bool cmp(const Node &x, const Node &y) { return x.a < y.a; }

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%lld", &n, &m); ll mmin = 1e18;
    for (int i = 1; i <= n; ++i) {
        scanf("%d%d", &o[i].a, &o[i].b);
        mmin = min(mmin, 1ll * o[i].a + o[i].b);
    }
    ll ans = 0, res = m;
    sort(o + 1, o + n + 1, cmp);
    for (int i = 0; i <= n; ++i) {
        if (i) {
            res -= o[i].a;
        }
        ans = max(ans, res / mmin * 2 + i);
    }
    printf("%lld\n", ans);
    return 0;
}
