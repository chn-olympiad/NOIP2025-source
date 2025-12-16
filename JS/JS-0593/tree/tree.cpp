#include <bits/stdc++.h>
using namespace std;
int ans, n, m;
vector<vector<int> >g;
vector<int> a;
pair<int, vector<int>> dfs1(int u) {
    // cerr << u << '!';
    vector<int> v = {a[u]};
    int sum = 0;
    for (int i : g[u]) {
        auto t = dfs1(i);
        for (int j : t.second) v.push_back(j);
        sum += t.first;
    }
    vector<bool> b(n + 1);
    for (int i : v) b[i] = 1;
    for (int i = 0; i <= n; i++) {
        if (b[i] == 0) {
            sum += i;
            break;
        }
    }
    ans = max(ans, sum);
    return {sum, v};
}
void dfs2(int dep) {
    if (dep >= n) {
        dfs1(0);
        return ;
    }
    for (int i = 0; i < n; i++) {
        a[dep] = i;
        dfs2(dep + 1);
    }
}
int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int T;
    cin >> T;
    while (T--) {
        cin >> n >> m;
        g.clear();
        g.resize(n);
        a.resize(n);
        // a = {3, 2, 0, 0, 1};
        for (int i = 1; i < n; i++) {
            int fa;
            cin >> fa;
            g[fa - 1].push_back(i);
        }
        ans = 0;
        dfs2(0);
        cout << ans << '\n';
    }
    return 0;
}