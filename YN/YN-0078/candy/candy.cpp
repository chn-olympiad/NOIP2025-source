#include <bits/stdc++.h>
using namespace std;
long long n, m;
long long a[100005], b[100005];
long long c[100005];
long long dp[10000005];
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    //123456
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin >> n >> m;
    bool A = true;
    bool B = true;
    for (long long i = 1; i <= n; i++) {
        cin >> a[i] >> b[i];
        if (a[i] != b[i]) A = false;
        if (a[i] < b[i]) B = false;
    }
    if (A)
    {
    //A
    for (long long i = 1; i <= n; i++) {
        for (long long j = a[i]; j <= m; j++) {
            if (j >= a[i]) {
                dp[j] = max(dp[j], dp[j - a[i]] + 1);
            }
        }
    }
    //A
    }
    else if (B)
    {
    //B
    for (long long i = 1; i <= n; i++) {
        b[i] += a[i];
    }
    for (long long i = 1; i <= n; i++) {
        for (long long j = b[i]; j <= m; j++) {
            if (j >= b[i]) {
                dp[j] = max(dp[j], dp[j - b[i]] + 2);
            }
        }
    }
    for (long long i = 1; i <= n; i++) {
        for (long long j = m; j >= 1; j--) {
            if (j >= a[i]) {
                dp[j] = max(dp[j], dp[j - a[i]] + 1);
            }
        }
    }
    //B
    }
    else
    {
    for (long long i = 1; i <= n; i++) {
        b[i] += a[i];
    }
    for (long long i = 1; i <= n; i++) {
        for (long long j = b[i]; j <= m; j++) {
            if (j >= b[i]) {
                dp[j] = max(dp[j], dp[j - b[i]] + 2);
            }
        }
    }
    for (long long i = 1; i <= n; i++) {
        for (long long j = m; j >= 1; j--) {
            if (j >= a[i]) {
                dp[j] = max(dp[j], dp[j - a[i]] + 1);
            }
        }
    }
    }
    cout << dp[m] << '\n';
    return 0;
}
