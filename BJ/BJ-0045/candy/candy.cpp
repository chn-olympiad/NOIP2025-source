#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5;
typedef long long LL;
int n;
LL m, x[N], y[N], twomin;
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%lld", &n, &m);
    twomin = 2e9 + 5;
    for(int i = 1; i <= n; i++) {
        scanf("%lld%lld", &x[i], &y[i]);
        twomin = min(twomin, x[i] + y[i]);
    }
    sort(x+1, x+1+n);
    LL sum = 0, ans = m/twomin*2;
    for(int i = 1; i <= n; i++) {
        sum += x[i];
        ans = max(ans, i+(m-sum)/twomin*2);
    }
    printf("%lld\n", ans);
    return 0;
}
