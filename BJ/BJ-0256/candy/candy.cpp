#include <bits/stdc++.h>
using namespace std;
#define int long long

const int N = 1e5 + 5;

int n, m;
int a[N], b[N];

signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> n >> m;
    int mn = 1e18;
    for (int i = 1; i <= n; i++) {
        cin >> a[i] >> b[i];
        mn = min(mn, a[i] + b[i]);
    }
    sort(a + 1, a + n + 1);
    int sum = 0, ans = 0;
    for (int i = 0; i <= n; i++) {
        sum += a[i];
        if (sum > m) break;
        ans = max(ans, i + ((m - sum) / mn) * 2);
    }
    cout << ans;
    return 0;
}