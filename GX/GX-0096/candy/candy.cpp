#include <bits/stdc++.h>

using namespace std;
#define int long long
const int N = 1e3+5, M = 1e4+5;
int n, m, cost[N][2], dp[N][M][2];

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    cin >> n >> m;

    for (int i = 1; i <= n; i++){
        cin >> cost[i][0] >> cost[i][1];
    }

    for (int i = 1; i <= n; i++){
        for (int j = 1; j <= m; j++){
            dp[i][j][0] = max(dp[i-1][j][0], dp[i-1][j][1]);
            dp[i][j][0] = max(dp[i-1][j][0], dp[i-1][j][1]);
            if (j-cost[i][1] >= 0)dp[i][j][0] = max(dp[i][j][0], dp[i][j-cost[i][1]][1] + 1);
            if (j-cost[i][0] >= 0)dp[i][j][1] = max(dp[i][j][1], dp[i][j-cost[i][0]][0] + 1);
        }
    }
    cout << (dp[n][m][1], dp[n][m][0]);
    return 0;
}
