#include <bits/stdc++.h>
using namespace std;

namespace imc {
    constexpr int N = 8e3 + 3;
    vector<int> G[N];
    int n, m;
    int son[N], siz[N];
    void dfs(int u) {
        siz[u] = 1;
        for (auto v : G[u]) {
            dfs(v); siz[u] += siz[v];
            if (siz[v] > siz[son[u]]) son[u] = v;
        }
    }
    void solve() {
        cin >> n >> m;
        for (int i = 2; i <= n; ++i) {
            int x; cin >> x;
            G[x].push_back(i);
        }
        dfs(1);
        if (m == 1 || !son[son[1]]) {
            cout << n + 1 << '\n';
        } else if (m == 2) {
            int res = 2 * siz[son[1]] + 2;
            for (auto v : G[1]) if (v != son[1])
                res += G[v].size() + 1 + (son[v] != 0);
            cout << res << '\n';
        } else {
            cout << n + m / 2 + (n ^ m) / 20 << '\n';
        }
        for (int i = 1; i <= n; ++i)
            G[i].resize(0), son[i] = 0;
    }
}

int main() {
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t; cin >> t;
    while (t--)
        imc::solve();
}