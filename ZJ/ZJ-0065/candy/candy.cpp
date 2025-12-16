#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int n;
ll m, a[100024], b[100024];

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> m;
    ll ms = 2e9;
    for (int i = 1; i <= n; i++) cin >> a[i] >> b[i], ms = min(ms, a[i] + b[i]);
    sort(a + 1, a + n + 1);
    ll ans = 0, x = 0;
    for (int i = 0; i <= n && x <= m; x += a[++i]) ans = max(ans, i + (((m - x) / ms) << 1));
    cout << ans;
    return 0;
}