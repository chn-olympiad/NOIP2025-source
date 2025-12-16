#include <bits/stdc++.h>

#define fst first
#define snd second

const long long IMX = 1ll << 30;
const long long LMX = 1ll << 60;

using ll = long long;
using ld = long double;
using namespace std;
const int N = 100005;
ll n, m, t = LMX, ans;
ll x[N], y[N];
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios :: sync_with_stdio(0);
    cin.tie(nullptr);
    cin >> n >> m;
    for (int i = 1; i <= n; i++) cin >> x[i] >> y[i], t = min(t, x[i] + y[i]);
    sort(x + 1, x + 1 + n);
    ans = m / t * 2;
    for (ll i = 1, sum = 0; i <= n; i++) {
        sum += x[i];
        if (sum > m) continue;
        ans = max(ans, i + (m - sum) / t * 2);
    }
    cout << ans;
    return 0;
}