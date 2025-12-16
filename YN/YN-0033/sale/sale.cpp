#include <bits/stdc++.h>
using namespace std;
const int mod = 998244353, N = 50005;
int c, T, n, m, a[N], w[N];
long long dp[2*N];

int power(int a, int b) {
    long long ret = 1, x = a;
    for (; b; b >>= 1) {
        if (b & 1) ret = ret * x % mod;
        x = x * x % mod;
    }
    return (int)ret;
}

void slove1() {
    int minx = 2147481647;
    for (int i = 1; i <= n; ++i)
        minx = min(minx, a[i]);
    cout << power(2, n) - (a[n] == minx ? 0 : 1) << '\n';
}

void slove2() {
    cout << power(2, n) << '\n';
}

int dfs(int curr) {
    if (curr == n + 1) {
        for (int i = 0; i <= m; ++i)
            dp[i] = 0;
        for (int i = 1; i <= n; ++i) {
            for (int j = m; j >= w[i]; --j)
                dp[j] = max(dp[j], dp[j - w[i]] + a[i]);
        }
        long long maxx = -1;
        for (int i = 0; i <= m; ++i)
            maxx = max(maxx, dp[i]);
        pair<int, int> arr[n + 1];
        for (int i = 1; i <= n; ++i)
            arr[i] = make_pair(a[i] * (w[i] == 1 ? 2 : 1), w[i]);
        sort(arr + 1, arr + n + 1);
        int ans = 0, cnt = m;
        for (int i = n; i > 0; --i) {
            if (arr[i].second <= cnt)
                cnt -= arr[i].second, ans += arr[i].first / (arr[i].second == 1 ? 2 : 1);
        }
        return ans == maxx ? 1 : 0;
    }
    int ret = 0;
    w[curr] = 1;
    ret += dfs(curr + 1);
    w[curr] = 2;
    ret += dfs(curr+1);
    return ret;
}

void slove3() {
    cout << dfs(1) << '\n';
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> c >> T;
    while (T--) {
        cin >> n >> m;
        for (int i = 1; i <= n; ++i)
            cin >> a[i];
        if (c == 16) slove1();
        else if (c == 18) slove2();
        else if (c <= 5) slove3();
    }
    return 0;
}
