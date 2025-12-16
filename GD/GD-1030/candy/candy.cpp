#include <bits/stdc++.h>
#define fi first
#define se second
#define rep(i,j,k) for (int i = (j); i <= (k); i++)
#define rrep(i,j,k) for (int i = (j); i >= (k); i--)
using namespace std;
using ll = long long;
using pii = pair<int, int>;

signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    ll c = 1e18;
    priority_queue<ll, vector<ll>, greater<ll>> q;
    rep(i, 1, n) {
        ll x, y;
        cin >> x >> y;
        c = min(c, x+y);
        q.push(x);
    }
    ll cur = 0, cnt = 0;
    ll ans = (m / c) * 2;
    while (!q.empty()) {
        cur += q.top();
        q.pop(), cnt++;
        if (m - cur < 0) break;
        ans = max(ans, ((m - cur) / c) * 2 + cnt);
    }
    cout << ans << endl;
}