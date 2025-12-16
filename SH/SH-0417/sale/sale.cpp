#include <bits/stdc++.h>
using namespace std;

long long arr[5005], c, t, n, m, dp[5005];
int cost[5005], per[5005];

bool cmp(int a, int b) {
    long long t1 = arr[a], t2 = arr[b];
    if (cost[a] == 2 && cost[b] != 2) t2 *= (long long)2;
    if (cost[a] != 2 && cost[b] == 2) t1 *= (long long)2;
    if (t1 == t2) {
        if (arr[a] == arr[b])  
            return a < b;
        return arr[a] > arr[b];
    }
    return t1 > t2;
}

int qpow(int a, int b) {
    long long ans = 1;
    long long mod = 998244353;
    while (b) {
        if (b & 1 ) ans = (ans * a ) % mod;
        b >>= 1;
        a = (a * a) % mod;
    }
    return ans;
}

void solve() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> arr[i]; per[i] = i;  
    }
    if (n > 20) {
        cout << qpow(2, n);
    }
    int ans = 0;
    for (int S = 0; S < (1 << n); S++) {
        for (int i = 1; i <= n ;i++) {
            if (S & (1 << (i - 1))) {
                cost[i] = 2;
            } else cost[i] = 1;
        }
        for (int i = 0; i <= m; i++) dp[i] = 0;
        for (int i = 1; i <= n; i++) {
            for (int j = m; j >= cost[i]; j--) {
                dp[j] = max(dp[j], dp[j - cost[i]] + arr[i]);
            }
        }
        //cout << dp[m] << endl;
        long long maxprice = dp[m];
        sort(per + 1, per + n + 1, cmp);
        long long res = 0, spare = m;
        for (int i = 1; i <= n; i++) {
            if (spare - cost[per[i]] >= 0) {
                spare -= cost[per[i]]; res += arr[per[i]];
            }
        }
        ans += (res == maxprice);
    }
    cout << ans << '\n';
}

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> c >> t;
    while (t--) {
        solve();
    }
}