#include <bits/stdc++.h>
using namespace std;
int n, m, x, y, f[15], sz[15], ret[15], st[15], cnt[15][15];
vector<vector<int>> res;
vector<int> g, s[15];
void dfs(int x) {
    if (x > n) {
        res.push_back(g);
        return ;
    }
    for (int i = 0; i < n; i++) {
        g.push_back(i);
        dfs(x + 1);
        g.pop_back();
    }
}
void dfs2(int x) {
    for (int i = 0; i < s[x].size(); i++) {
        dfs2(s[x][i]);
        for (int j = 0; j <= n + 1; j++) {
            cnt[x][j] += cnt[s[x][i]][j];
        }
    }
    for (int i = 0; i <= n + 1; i++) {
        if (!cnt[x][i]) {
            ret[x] = i;
            return ;
        }
    }
}
void solve() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        s[i].clear();
        sz[i] = 0;
    }
    for (int i = 2; i <= n; i++) {
        cin >> f[i];
        s[f[i]].push_back(i);
    }
    g.clear(), res.clear();
    dfs(1);
    int ans = 0;
    for (int i = 0; i < res.size(); i++) {
        int flg = 0, mx = 0;
        for (int j = 0; j < res[i].size(); j++) {
            mx = max(mx, res[i][j]);
        }
        for (int j = 0; j < mx; j++) {
            int flg2 = 0;
            for (int k = 0; k < n; k++) {
                if (res[i][k] == j) {
                    flg2 = 1;
                }
            }
            if (!flg2) {
                flg = 1;
            }
        }
        if (flg) {
            continue;
        }
        for (int j = 1; j <= n; j++) {
            for (int j1 = 0; j1 <= n + 1; j1++) {
                cnt[j][j1] = 0;
            }
            cnt[j][res[i][j - 1]] = 1;
        }
        dfs2(1);
        int cur = 0;
        for (int j = 1; j <= n; j++) {
            cur += ret[j];
        }
        ans = max(ans, cur);
    }
    cout << ans << "\n";
}
signed main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int tt;
    cin >> tt;
    while (tt--) {
        solve();
    }
    return 0;
}
