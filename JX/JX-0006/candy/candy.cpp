#include <bits/stdc++.h>
using namespace std;

int n;
long long m, x[100005], y[100005], a[100005], mn = 2e18, ans;

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> x[i] >> y[i];
        a[i] = x[i];
        mn = min(mn, x[i] + y[i]);
    }
    sort(a + 1, a + n + 1);
    ans = m / mn * 2;
    for (int i = 1; i <= n; i++) {
        a[i] += a[i - 1];
        if (m < a[i]) break;
        ans = max(ans, i + (m - a[i]) / mn * 2);
    }
    cout << ans;
    return 0;
}
