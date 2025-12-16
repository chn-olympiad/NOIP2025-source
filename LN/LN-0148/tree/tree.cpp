#include <bits/stdc++.h>
using namespace std;
#define FILEIO "tree"
using ll = long long;

ll T;
vector<ll> E[8010];
ll maxd[8010], siz[8010], dep[8010];

void dfs(ll u) {
    siz[u] = 1;
    for (auto &v : E[u]) {
        maxd[v] = dep[v] = dep[u] + 1;
        dfs(v);
        maxd[u] = max(maxd[u], maxd[v]);
        siz[u] += siz[v];
    }
    // maxd = max(maxd, dep[u]);
}

ll work(ll u) {
    if (maxd[u] - dep[u] <= 2) {
        ll ans = 0;
        ll cur = 0;
        for (auto &v : E[u]) {
            ans = max(ans, siz[v]);
            cur += siz[v] + (siz[v] > 1);
        }
        ans += cur + 1;
        return ans - 1;
    } else {
        ll ans = 0;
        for (auto &v : E[u]) {
            ans = max(ans, work(v));
        }
        return ans + 1;
    }
}

signed main() {
    #ifdef FILEIO
        freopen(FILEIO ".in", "r", stdin);
        freopen(FILEIO ".out", "w", stdout);
    #endif
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    cin >> T;
    while (T--) {
        ll n, m; cin >> n >> m;
        for (ll i = 2; i <= n; ++i) {
            ll fa; cin >> fa;
            E[fa].emplace_back(i);
        }
        dfs(1);
        if (m <= 2) {
            if (m == 1) {
                cout << n + 1 << "\n";
            } else {
                ll ans = 0;
                ll cur = 0;
                for (auto &v : E[1]) {
                    ans = max(ans, siz[v]);
                    cur += siz[v] + (siz[v] > 1);
                }
                ans += cur + 1;
                cout << ans << "\n";
            }
            // for (ll i = 1; i <= n; ++i) E[i].clear();
        } else {
            cout << work(1) << "\n";
        }
        for (ll i = 1; i <= n; ++i) E[i].clear();
        memset(siz, 0, sizeof siz);
    }
}