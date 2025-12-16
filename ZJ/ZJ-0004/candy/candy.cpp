#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e5 + 5, inf = 2147483647;
int n, x[N], mn = inf;
ll m, ans;
inline void chkmin(int &x, int y) {
    if(x > y) x = y;
}
inline void chkmax(int &x, int y) {
    if(x < y) x = y;
}
inline void chkmin(ll &x, ll y) {
    if(x > y) x = y;
}
inline void chkmax(ll &x, ll y) {
    if(x < y) x = y;
}
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%lld", &n, &m);
    for(int i = 1, x, y; i <= n; i++) {
        scanf("%d%d", &x, &y);
        ::x[i] = x, chkmin(mn, x + y);
    }
    sort(x + 1, x + n + 1);
    ll s = 0;
    for(int i = 0; i <= n; i++) {
        s += x[i];
        if(s <= m) {
            chkmax(ans, (m - s) / mn * 2 + i);
        }
    }
    printf("%lld\n", ans);
    return 0;
}