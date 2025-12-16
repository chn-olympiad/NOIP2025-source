#include <bits/stdc++.h>
#define int long long 
using namespace std;

const int N = 2e5 + 10;
const int I = 1e18 + 10;
using pii = array <int, 2>;

int n, m;
int x[N], y[N];
int mn = I;

signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios :: sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> x[i] >> y[i];
        mn = min(mn, x[i] + y[i]);
    }
    sort(x + 1, x + n + 1);
    int ans = 0, sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += x[i];
        if (sum > m) break;
        int res = i + (2 * ((m - sum) / mn));
        ans = max(ans, res);
    }
    cout << ans << '\n';
    return 0;
}