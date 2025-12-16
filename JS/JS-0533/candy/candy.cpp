#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5;
typedef long long LL;
LL n, m;
LL x[N], y[N], s[N], mins = 2e9 + 5;
LL upc(LL a, LL b) {
    if(a % b == 0) return a / b;
    return a / b + 1;
}
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%lld%lld", &n, &m);
    for(int i = 1; i <= n; i++){
        scanf("%lld%lld", &x[i], &y[i]);
        mins = min(mins, x[i] + y[i]);
    }
    LL ans = m / mins * 2, last = m % mins;
    sort(x + 1, x + n + 1);
    for(int i = 1; i <= n; i++) s[i] = s[i - 1] + x[i];
    LL maxv = 0;
    for(int i = 1; i <= n; i++)
        maxv = max(maxv, i - upc(max(s[i] - last, 1ll * 0) , mins) * 2);
    printf("%lld", ans + maxv);
    return 0;
}
