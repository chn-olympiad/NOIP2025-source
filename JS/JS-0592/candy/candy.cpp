#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 100005;

int n, m, mnv, ans;
pair<int, int> a[N];

signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    mnv = 1e18;
    for (int i = 1; i <= n; i++) {
        cin >> a[i].first >> a[i].second;
        mnv = min(mnv, a[i].first + a[i].second);
    }
    sort(a + 1, a + n + 1);
    for (int i = 0, sm = 0; i <= n; i++) {
        sm += a[i].first;
        if (sm > m) break;
        ans = max(ans, i + (m - sm) / mnv * 2);
    }
    cout << ans << endl;
    return 0;
}