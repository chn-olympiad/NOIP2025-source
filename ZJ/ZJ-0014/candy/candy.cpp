#include <bits/stdc++.h>
#define int long long
#define For(i, x, y) for (int i = (x); i <= (y); i++)
#define rep(i, x, y) for (int i = (x); i >= (y); i--)
using namespace std;
const int N = 2e5 + 5;
const int INF = 1e18;
int n, m;
int x[N], y[N];
signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> n >> m;
    int ans = 0, minn = INF;
    For (i, 1, n) {
        cin >> x[i] >> y[i];
        minn = min(minn, x[i] + y[i]);
    }
    sort(x + 1, x + n + 1);
    int sum = 0;
    For (i, 0, n) {
        sum += x[i];
        if (sum <= m) {
            ans = max(ans, (m - sum) / minn * 2 + i);
        }
    }
    cout << ans;
    return 0;
}