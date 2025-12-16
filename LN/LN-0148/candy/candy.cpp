#include <bits/stdc++.h>
using namespace std;
#define FILEIO "candy"
using ll = long long;

ll n, m;

signed main() {
    #ifdef FILEIO
        freopen(FILEIO ".in", "r", stdin);
        freopen(FILEIO ".out", "w", stdout);
    #endif
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    cin >> n >> m;
    using nd = pair<ll, ll>; // cst val
    vector<nd> p1, p2;
    for (ll i = 1, x, y; i <= n; ++i) {
        cin >> x >> y;
        p1.emplace_back(x + y, 2);
        p2.emplace_back(x, 1);
    }
    sort(p1.begin(), p1.end());
    sort(p2.begin(), p2.end());
    ll ans = 0;
    priority_queue<ll> Q;
    for (auto [v, c] : p2) {
        if (m < v) break;
        m -= v;
        Q.emplace(v);
        ans++;
    }
    while (Q.size() > 1) {
        auto t1 = Q.top(); Q.pop();
        auto t2 = Q.top(); Q.pop();
        if (t1 + t2 > p1[0].first) {
            m += t1 + t2;
            ans -= 2;
        } else {
            break;
        }
    }
    if (!Q.empty()) {
        auto tt = Q.top(); Q.pop();
        if (m >= p1[0].first && tt / 2 >= p1[0].first) {
            m += tt;
            ans -= 1;
        }
    }
    while (m >= p1[0].first) {
        m -= p1[0].first;
        ans += 2;
    }
    cout << ans << "\n";
}