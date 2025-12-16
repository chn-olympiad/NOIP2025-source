#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5;
const long long M = 1e4 + 5;
int n;
long long m, a[N][2], b[N], dp[M];
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i ++){
        cin >> a[i][0] >> a[i][1];
        b[i] = a[i][0] + a[i][1];
    }
    if(m < M)
    for (int i = 1; i <= n; i ++)
        for (long long j = b[i]; j <= m; j ++)
            dp[j] = max(dp[j], dp[j - b[i]] + 2);
    for (int i = 1; i <= n; i ++)
        for (long long j = m; j >= a[i][0]; j --)
            dp[j] = max(dp[j], dp[j - a[i][0]] + 1);
    cout << dp[m];
    return 0;
}
