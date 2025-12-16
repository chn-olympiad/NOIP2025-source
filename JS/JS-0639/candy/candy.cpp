#include <bits/stdc++.h>

using namespace std;

const int N = 1e5 + 10;

#define ll long long

int n;

ll m, x[N], y[N], c[N];

ll ans, mn;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    mn = 1e18;
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> x[i] >> y[i];
        mn = min(mn, x[i] + y[i]);
    }
    sort(x + 1, x + 1 + n);
    ll sum = 0;
    ans = max(ans, (1ll * m / mn) * 2);
    for (int i = 1; i <= n; i++) {
        sum += x[i];
        if (sum > m) break;
        ans = max(ans, i + ((m - sum) / mn) * 2ll);
    }
    cout << ans << '\n';
    return 0;
}
