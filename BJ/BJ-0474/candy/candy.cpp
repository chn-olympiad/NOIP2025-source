#include <iostream>
#include <cstdio>
using namespace std;
const int N = 1e5 + 10;
int dp[N], x[N], y[N];
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> x[i] >> y[i];
        for (int j = x[i] + y[i]; j <= m; j++) dp[j] = max(dp[j], dp[j - x[i] - y[i]] + 2);
        for (int j = m; j >= x[i]; j--) dp[j] = max(dp[j], dp[j - x[i]] + 1);
    }
    cout << dp[m] << endl;
    return 0;
}