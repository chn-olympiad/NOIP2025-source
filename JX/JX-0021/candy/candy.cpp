#include<bits/stdc++.h>
#define ll long long
#define F(i, a, b) for (int i = (a); i < (b); i++) 
#define FOR(i, a, b) for (int i = (a); i <= (b); i++)
using namespace std;
const int N = 1e5 + 5;
ll m, ans, sum;
int n, t, ty = INT_MAX, x[N], y[N], Min = INT_MAX;
int main () {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%lld", &n, &m);
    FOR(i, 1, n) {
        scanf("%d%d", &x[i], &y[i]);
        if (Min > x[i] + y[i]) Min = x[i] + y[i], t = i;
        else if (Min == x[i] + y[i] && x[i] < x[t]) Min = x[i] + y[i], t = i;
    }
    sort(x + 1, x + 1 + n);
    for (int i = 1; i <= n; i++) {
        if ((sum += x[i]) > m) break;
        ans = max(ans, i + 2 * ((m - sum) / Min) + ((m - sum) % Min >= ty));
    }
    printf("%lld", ans);
    return 0;
}