#include<iostream>
#include<cstdlib>
#include<vector>
#include<cstring>

constexpr int N = 8000 + 5;

int n, m, p[N], dep[N], mxdep = -1, sz[N];
std::vector<int> G[N];

void dfs(int u) {
    if(u == 1) dep[u] = 0;
    sz[u] = 1;
    for(const auto& v : G[u]) {
        dep[v] = dep[u] + 1;
        mxdep = std::max(mxdep, dep[v]);
        dfs(v); sz[u] += sz[v];
    }
}

inline void solve() {
    std::cin >> n >> m;
    for(int i = 2; i <= n; ++i) {
        std::cin >> p[i];
        G[p[i]].push_back(i);
    }
    dfs(1);

    int rans = 0;
    for(int beg = 1; beg <= n; ++beg) {
        int ans = 0;
        for(int u = beg; u; u = p[u]) ans += sz[u];
        rans = std::max(ans, rans);
    }
    std::cout << rans << "\n";

    for(int i = 1; i <= n; ++i) G[i].clear();
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::freopen("tree.in", "r", stdin);
    std::freopen("tree.out", "w", stdout);

    int t; std::cin >> t;
    while(t--) solve();

    return 0;
}
