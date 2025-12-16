#include <bits/stdc++.h>
using namespace std;

int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int candy_num;
    long long total_money;
    cin >> candy_num >> total_money;

    vector<long long> dp(total_money + 1);
    dp[0] = 0;
    for (int i = 0; i < candy_num; i++){
        long long odd, even;
        cin >> odd >> even;
        for (int i = odd + even; i <= total_money; i++) dp[i] = max(dp[i], dp[i - (odd + even)] + 2);
        for (int i = total_money; i >= odd; i--) dp[i] = max(dp[i], dp[i - odd] + 1);
    }
    cout << dp[total_money] << "\n";

    return 0;
}
