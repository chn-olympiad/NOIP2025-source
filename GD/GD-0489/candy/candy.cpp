#include <bits/stdc++.h>
using namespace std;
#ifdef DEBUG
#define debug(_a) cerr << "[" << __FUNCTION__ << ":" << __LINE__ << " " << #_a << "=" << _a << "]\n"
#define debug_arr(_arr, _b, _e) cerr << "[" << #_arr << ":"; for (int _i = _b; _i <= _e; ++_i) cerr << _arr[_i] << " "; cerr << "]\n"
#else
#define debug(_a)
#define debug(_arr, _b, _e)
#endif
#define ll long long
const int N=2e5+10;
ll arr[N];
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    ll n, m, x, y, mn = 1e18;
    cin >> n >> m;
    for (ll i = 1; i <= n; ++i) {
        cin >> x >> y;
        mn = min(mn, x + y);
        arr[i] = x;
    }
    sort(arr + 1, arr + 1 + n);
    ll ans = 0;
    for (ll i = 1; i <= n; ++i) {
        arr[i] += arr[i-1];
    }
    for (ll i = 0; i <= n && arr[i] <= m; ++i) {
        ans = max(ans,i + (m - arr[i]) / mn * 2);
    }
    cout << ans;
    return 0;
}
