#include <bits/stdc++.h>
#define int long long

using namespace std;
using pii = pair<int, int>;

const int MAXN = 1e5 + 10;
int T, n, m, ans, fa[MAXN], mx[MAXN], dep[MAXN];
vector<int> g[MAXN];

void dfs1(int u) {
    for (auto v : g[u]) {
        dep[v] = dep[u] + 1;
        dfs1(v);
    }
    sort(g[u].begin(), g[u].end(), [](int a, int b){ return dep[a] < dep[b]; });
}

void dfs2(int u) {
    mx[u] = 0;
    int cnt = 0;
    for (auto v : g[u]) {
        if (g[v].empty()) {
            mx[v] = cnt++;
            mx[u] = max(mx[u], mx[v]);
            if (!mx[v]) ans++;
            continue;
        }
        dfs2(v);
        mx[u] = max(mx[u], mx[v]);
    }
    ans += ++mx[u] + 1;
}

signed main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);

    cin >> T;
    while (T --> 0) {
        cin >> n >> m;
        for (int i = 1; i <= n; i++) g[i].clear();
        for (int i = 2; i <= n; i++) {
            cin >> fa[i];
            g[fa[i]].emplace_back(i);
        }
        ans = 0;
        dfs1(1), dfs2(1);
        // for (int i = 1; i <= n; i++) cerr << mx[i] << " \n"[i == n];
        cout << ans << '\n';
    }

    return 0;
}