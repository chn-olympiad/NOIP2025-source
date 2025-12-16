#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("candy.in", "r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    long long m;
    cin >> n >> m;
    vector<long long> dp(m + 1, -1);
    dp[0]= 0;
    for (int i = 0; i < n; i++){
        long long x, y;
        cin >> x >> y;
        for (long long j = m; j >= 0; j--){
            if(dp[j] == -1){
                continue;
            }
            long long max_k = 2 * (m - j) / min(x,y);
            for (long long k = 1; k <= max_k; k++){
                long long cost;
                if (k % 2 == 1){
                    cost = (k+1) / 2 * x + (k-1) / 2 * y;
                }
                else {
                    cost = (k/2)*(x+y);
                }
                if (j + cost > m){
                    break;
                }
                if (dp[j+cost] < dp[j] + k){
                    dp[j+cost] = dp[j] + k;
                }
            }
        }
    }
    long long ans = 0;
    for (long long j = 0; j <= m; j++){
        ans = max(ans,dp[j]);
    }
    cout << ans << endl;
    return 0;
}