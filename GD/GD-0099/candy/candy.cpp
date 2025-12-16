/*
秒了,记得对拍
大样例没有满!
*/
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr int N = 100010;
int n;
ll m;
ll a[N], mn = 1e18;
ll ans;
int main() {
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        ll x, y;
        cin >> x >> y;
        a[i] = x;
        mn = min(mn, x + y);
    }
    sort(a + 1, a + 1 + n);
    ll sum = 0;
    ans = m / mn * 2;
    for (ll i = 1; i <= n; i++) {
        sum += a[i];
        if (sum > m) break;
        ans = max(ans, i + (m - sum) / mn * 2);
    }
    cout << ans << "\n";
}