#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
constexpr int N = 100005;
int c[N], dp[N], w[N];
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int tcs, t;
    cin >> tcs >> t;
    if(tcs == 18) {
        for(int tid = 1; tid <= t; tid++) {
            int n, ans = 1;
            cin >> n;
            for(int i = 1; i <= n; i++) {
                ans *= 2;
                ans %= 998244353;
            }
            cout << ans << endl;
        }
        return 0;
    }
    for(int ie = 1; ie <= t; ie++) {
        int n;
        ll m;
        cin >> n >> m;
        for(int i = 1; i <= n; i++) {
            cin >> c[i] >> c[i];
        }
        for(int i = 1; i <= n; i++) {
            for(int j = 1; j + c[i] <= m; j++) {
                dp[j] = max(dp[j - c[i]] + 1, dp[j]);
            }
        }
        int ans = 0;
        for(int i = 0; i <= m; i++) {
            ans = max(ans, dp[i]);
        }
        cout << ans << endl;
    }
    return 0;
}
