#include<bits/stdc++.h>

using namespace std;

using i64 = long long;

void solve() {
    int n, m;
    cin >> n >> m;
    vector<vector<int>> G(n + 1);
    for(int i = 2, x; i <= n; i++) {
        cin >> x;
        G[x].push_back(i);
    }

    vector<int> a(n + 1);

    auto calc = [&]() {
        vector<int> b(n + 1);
        function<void(int)> dfs = [&](int u) {
            b[a[u]] = 1;
            for(int v: G[u]) {
                dfs(v);
            }
        };

        int res = 0;
        for(int i = 1; i <= n; i++) {
            fill(b.begin(), b.end(), 0);
            dfs(i);
            int now = 0;
            for(int j = 0; j <= n; j++) {
                if(!b[j]) {
                    now += j;
                    break;
                }
            }
            res += now;
        }
        return res;
    };

    int ans = 0;
    auto dfs = [&](auto &&self, int cur) {
        if(cur == n + 1) {
            ans = max(ans, calc());
            return;
        }
        for(int i = 0; i < n; i++) {
            a[cur] = i;
            self(self, cur + 1);
        }
    };

    dfs(dfs, 1);

    cout << ans << '\n';
}

int main() {
#ifndef LOCAL
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
#endif
    ios::sync_with_stdio(false);

    int t;
    cin >> t;
    while(t--) {
        solve();
    }

    return 0;
}