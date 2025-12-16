#include <bits/stdc++.h>
using namespace std;
struct node {long long x,y;}a[1000005];
long long dp[1000005];
int main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long n,m; cin >> n >> m;
    for(int i = 1;i <= n;i++) cin >> a[i].x >> a[i].y;
    for(int i = 1;i <= n;i++) {
        for(int j = a[i].x + a[i].y;j <= m;j++) {
            dp[j] = max(dp[j - a[i].x - a[i].y] + 2,dp[j]);
        }
        for(int j = m;j >= a[i].x;j--) {
            dp[j] = max(dp[j - a[i].x] + 1,dp[j]);
        }
    }
    cout << dp[m];
    return 0;
}
