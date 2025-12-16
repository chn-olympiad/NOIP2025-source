#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 998244353;
int C, T, n, m, a[1000005], w[1000005], p[1000005], dp[1000005];
struct node {
    int x, y, id;
} c[1000005];
bool cmp(node x, node y) {
    if ((x.x * 1.0) / (x.y * 1.0) == (y.x * 1.0) / (y.y * 1.0)) {
        if (x.x == y.x) return x.id < y.id;
        else return x.x > y.x;
    }
    return (x.x * 1.0) / (x.y * 1.0) > (y.x * 1.0) / (y.y * 1.0);

}
void solve(int sub) {
    int ans = 0;
    if (sub == 16 || sub == 'A') {
        ans = 1;
        for (int i = 1; i <= n; i ++) {
            ans *= 2ll;
            ans %= mod;
        }
        cout << ans << "\n";
        return;
    }
    for (int t = 0; t < (1ll << (n)); t ++) {
        int x = t;
        int cnt = 0;
        for (int i = 1; i <= n; i ++) w[i] = 0, p[i] = i, c[i].x = 0, c[i].y = 0, dp[i] = 0, c[i].id = i;
        for (int i = 1; i <= m; i ++) dp[i] = 0;
        while (x) {
            cnt ++;
            w[cnt] = x % 2 + 1;
            x /= 2;
        }
        for (int i = 1; i <= n; i ++) {
            if (w[i] == 0) w[i] = 1;
            p[i] = i;
            c[i].x = a[i];
            c[i].y = w[i];
        }
        int sum = 0, maxn = 0, resm = m;
        sort(c + 1, c + n + 1, cmp);
        for (int i = 1; i <= n; i ++) {
            if (resm < c[i].y) continue;
            sum += c[i].x;
            sum %= mod;
            resm -= c[i].y;
        }
        int cntt = 0;
        for (int i = 1; i <= n; i ++) {
            for (int j = m; j >= c[i].y; j --) {
                dp[j] = max(dp[j], dp[j - c[i].y] + c[i].x);
            }
        }
        // maxn = dp[m];
        dp[m] %= mod;
        maxn = dp[m];
        // do {
        //     int tsum = 0;
        //     resm = m;
        //     for (int i = 1; i <= n; i ++) {
        //         if (resm < c[p[i]].y) continue;
        //         tsum += c[p[i]].x;
        //         resm -= c[p[i]].y;
        //     }
        //     maxn = max(maxn, tsum);
        // } while (next_permutation(p + 1, p + n + 1));
        if (maxn == sum) {
            ans ++;
            ans %= mod;
        }
        if (dp[m] == maxn) continue;
            // cout << dp[m] << " " << maxn << " " << sum << ": \n";
            // for (int i = 1; i <= n; i ++) {
            //     cout << c[i].x << " " << c[i].y << "\n";
            // }
            // cout << "\n";
    }
    cout << ans << "\n";
}
signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> C >> T;
    while (T --) {
        cin >> n >> m;
        int flagA = 1;
        for (int i = 1; i <= n; i ++) {
            cin >> a[i];
            if (i > 1 && a[i] != a[i - 1]) flagA = 0;
        }
        if (m == n * 2 - 1) solve(16);
        else if (flagA) solve('A');
        else solve(C);
    }
    return 0;
}