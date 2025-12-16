#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 100005;
int n, m, mx = 2e18;
int x[maxn];
int ans;
signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        int y; cin >> x[i] >> y;
        mx = min(mx, x[i] + y);
    }
    sort(x + 1, x + 1 + n);
    ans = m / mx * 2;
    for (int i = 1; i <= n; i++) {
        m -= x[i];
        ans = max(ans, m / mx * 2 + i);
    }
    cout << ans << '\n';
    return 0;
}