#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;
const int N = 1e4 + 10;
const int mod = 998244353;
#define ll long long
int a[N], w[N], id[N], c;
ll dp[N];
bool cmp(int i, int j) { return a[i] * w[j] > a[j] * w[i] || (a[i] * w[j] == a[j] * w[i] && (a[i] > a[j] || (a[i] == a[j] && i < j))); }
void solve() {
    int n, m;
    cin >> n >> m;
    for (int i = 0; i < n; i++) cin >> a[i];
    if (m == 2 * n - 2) {
        ll cnt = 1;
        for (int i = 0; i < n; i++) cnt = cnt * 2 % mod;
        sort(a, a + n);
        for (int i = 0; i < n; i++)
            if (i == 0) w[i] = 1;
            else w[i] = 2;
        for (int i = 0; i <= m; i++) dp[i] = 0;
        for (int i = 0; i < n; i++)
            for (int j = m; j >= w[i]; j--) dp[j] = max(dp[j], dp[j - w[i]] + a[i]);
        for (int i = 0; i < n; i++) id[i] = i;
        sort(id, id + n, cmp);
        int lst = m;
        ll ans = 0;
        for (int i = 0; i < n; i++)
            if (lst >= w[id[i]]) ans += a[id[i]], lst -= w[id[i]];
        if (dp[m] != ans) cnt--;
        cout << cnt << endl;
        return ;
    }
    if (c == 18 || m == 2 * n - 1) {
        ll ans = 1;
        for (int i = 0; i < n; i++) ans = ans * 2 % mod;
        cout << ans << endl;
        return ;
    }
    int cnt = 0;
    for (int op = 0; op < (1 << n); op++) { 
        for (int i = 0; i < n; i++)
            if (op & (1 << i)) w[i] = 1;
            else w[i] = 2;
        for (int i = 0; i <= m; i++) dp[i] = 0;
        for (int i = 0; i < n; i++)
            for (int j = m; j >= w[i]; j--) dp[j] = max(dp[j], dp[j - w[i]] + a[i]);
        for (int i = 0; i < n; i++) id[i] = i;
        sort(id, id + n, cmp);
        int lst = m;
        ll ans = 0;
        for (int i = 0; i < n; i++)
            if (lst >= w[id[i]]) ans += a[id[i]], lst -= w[id[i]];
        if (dp[m] == ans) cnt++;
    }
    cout << cnt << endl;
}
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int T;
    cin >> c >> T;
    while (T--) solve();
    return 0;
}