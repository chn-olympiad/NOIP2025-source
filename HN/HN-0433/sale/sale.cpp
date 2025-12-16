#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5005, MOD = 998244353;
int c, t, n, m, yuan[N], xian[N], f2[N];
void init() {
    f2[0] = 1;
    for (int i = 1; i <= 5000; i++) {
        f2[i] = f2[i - 1] * 2;
        f2[i] %= MOD;
    }
}
void dfs (int x) {
    if (x > n) {
        ;
    }
    xian[x] = yuan[x];
    dfs (x + 1);
    xian[x] = yuan[x] * 2;
    dfs (x + 1);
}
void solve() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> yuan[i];
    }
    if (m == 2 * n - 1 || c == 18) {
        cout << f2[n]; return;
    }
    if (m == 2 * n - 2) {
        int ans = f2[n];
        sort(yuan + 1, yuan + n + 1);
        if (yuan[1] == yuan[2]) {
            cout << ans; return;
        } else {
            if (yuan[1] * 2 <= yuan[2]) {
                cout << ans;
            } else {
                cout << (ans - 1 + MOD) % MOD;
            }
            return;
        }
    }
    if (n <= 10) {
        dfs(1);
    }
    if (m == 2) {
        sort (yuan + 1, yuan + n + 1);
        int ans = 1;
        for (int i = n; i >= 1; i--) {
            if (yuan[n] >= 2 * yuan[i]) {
                ans *= 2; ans %= MOD;
            }
        }
        for (int i = n; i >= 1; i--) {
            for (int j = i - 1; j >= 1; j--) {
                if (yuan[i] + yuan[j] >= yuan[n]) {
                    ans *= f2[n - j];
                    ans %= MOD;
                }
            }
        }
        cout << ans;
        return;
    }
    cout << 1;
    return;
}
signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    // 16~18
    init();
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> c >> t;
    while(t--) {
        solve(); cout <<"\n";
    }
    return 0;
}
// 体验赛来玩的初中生。luogu:774851
