#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 1e5 + 5;
ll x[N], y[N];
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int n;
    ll m;
    cin >> n >> m;
    ll mn = 2e9;
    for (int i = 1; i <= n; i++) {
        cin >> x[i] >> y[i];
        mn = min(mn, x[i] + y[i]);
    }
    sort(x + 1, x + 1 + n);
    ll ans = 0;
    for (ll i = 0; i <= m / mn; i++) {
        ll sum = 0;
        for (int j = 1; j <= n; j++) {
            if (sum + x[j] > m - i * mn) {
                ans = max(ans, 2ll * i + j - 1);
                break;
            }
            sum += x[j];
        }
    }
    cout << ans;
    return 0;
}