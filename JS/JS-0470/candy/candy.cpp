#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5;
int n;
ll m;
ll x[N + 5], y[N + 5];
ll binmin = LONG_LONG_MAX;
ll ans = 0;

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> n >> m;
    for(int i = 1; i <= n; i++) {
        cin >> x[i] >> y[i];
        binmin = min(binmin, x[i] + y[i]);
    }
    sort(x + 1, x + n + 1);
    ll sum = 0;
    ans = (ll)(m / binmin) * 2;
    for(int i = 1; i <= n; i++) {
        sum += x[i];
        ans = max(ans, (ll)i + (ll)((m - sum) / binmin) * 2);
    }
    cout << ans << '\n';
    return 0;
}