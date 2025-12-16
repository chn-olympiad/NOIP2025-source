#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const ll N = 1e5 + 5;

ll n, m, ans, tot;

struct candy {
    int a, b, ch;// 0:a, 1:b
}candy[N];

//int dfs(int s, int m) {
//    if (s > n) return 0;
//    if (m <= 0) return 0;
//    int ans = 0;
//    for (int i = 1; i <= n; i++) {
//        int c = candy[i].ch ? candy[i].b : candy[i].a;
////        cout << i << ' ' << flag[i] << ' ' << c << ' ' << xcost[i] << ' ' << ycost[i] << '\n';
//        if (c <= m) {
//            candy[i].ch = !candy[i].ch;
//            ans = max(dfs(s+1, m - c) + 1, ans);
//            candy[i].ch = !candy[i].ch;
//        } else {
//            ans = max(dfs(s+1, m), ans);
//        }
//    }
//    return ans;
//}

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        int costx, costy;
        cin >> costx >> costy;
        candy[i].a = costx;
        candy[i].b = costy;
//        tot++;
//        w1[tot] = costx;
//        w2[tot] = costx + costy;
    }
//    for (int i = 1; i <= tot; i++) {
//        cout << w1[i] << ' ' << w2[i] << '\n';
//    }
////    cout << dfs(1, m);
//

//    for (int j = 0; j <= m; j++) {
//         for (int i = 1; i <= tot; i++){
//            if (w2[i] <= j) {
//                dp[i][j] = max(dp[i][j-w2[i]] + 2, dp[i-1][j]);
//            }else {
//                dp[i][j] = dp[i-1][j];
//            }
//        }
//    }
//    int leftm = 0;
//    ans = dp[n][m];
//    for (int i = m; i >= 1; i--) {
//        if (dp[n][i] != dp[n][m]) {
//            break;
//        }
//        leftm = i;
//    }
//    leftm = m - leftm;
//    cout << leftm << ' ' << ans << '\n';
//    for (int i = 1; i <= tot; i++) {
//         for (int j = 0; j <= m; j++){
//            cout << dp[i][j] << ' ';
//        }
//        cout << '\n';
//    }
//    for (int j = 0; j <= leftm; j++) {
//         for (int i = 1; i <= tot; i++){
//            if (w1[i] < j) {
//                dp[i][j] = max(dp[i][j-w1[i]] + 1, dp[i-1][j]);
//            }else {
//                dp[i][j] = dp[i-1][j];
//            }
//        }
//    }
//    cout << ans + dp[n][leftm];
//    cout << dp[tot][m];

    int d = 0;
    while (m > 0) {
        int minn = 0x3f3f3f3f;
        for (int i = 1; i <= n; i++) {
            int num = candy[i].ch ? candy[i].b : candy[i].a;
            if (num <= minn) {
                minn = num;
                d = i;
            }
        }
        candy[d].ch = !candy[d].ch;
        if (minn >= m) break;
        m -= minn;
        ans++;
    }
    cout << ans;
    return 0;
}
/*
3 15
1 7
2 3
3 1

8
*/
