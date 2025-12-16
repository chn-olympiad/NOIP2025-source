#include <bits/stdc++.h>
using namespace std;

const int N = 8005;

int n, m, fa[N], val[N], smans[N], ans[N], sz[N], dep[N];
vector<int> g[N];

void dfs(int u) {
    sz[u] = 1;
    if (g[u].empty()) {
        val[u] = 0;
        smans[u] = ans[u] = 1;
        return;
    }
    for (int v : g[u]) dep[v] = dep[u] + 1, dfs(v), sz[u] += sz[v];
    sort(g[u].begin(), g[u].end(), [](int x, int y) { return smans[x] > smans[y]; });
    int mx = val[g[u].front()];
    for (int v : g[u]) {
        if (v == g[u].front()) continue;
        if (smans[v] <= dep[v] * sz[v]) {
            smans[v] = 0;
            mx += sz[v];
        } else {
            mx = max(mx, val[v]);
        }
    }
    for (int v : g[u]) smans[u] += smans[v];
    val[u] = mx + 1;
    ans[u] = mx + 2;
    smans[u] += ans[u];
}

void solve() {
    cin >> n >> m;
    for (int i = 2; i <= n; i++) {
        cin >> fa[i];
        g[fa[i]].push_back(i);
    }
    dfs(1);
    cout << smans[1] << endl;
}

void clear() {
    for (int i = 1; i <= n; i++) {
        g[i].clear();
        val[i] = ans[i] = smans[i] = 0;
    }
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T;
    cin >> T;
    while (T--) {
        solve();
        clear();
    }
    return 0;
}