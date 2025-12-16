#include <bits/stdc++.h>

void IO(const std::string & s) {
    freopen((s + ".in").c_str(), "r", stdin);
    freopen((s + ".out").c_str(), "w", stdout);
}

using i64 = long long;
using u64 = unsigned long long;

constexpr int N = 8005;
constexpr int M = 805;
constexpr int inf = 1E9;

int n, m;
int mex[1 << 18];

void solve() {
    std::cin >> n >> m;

    std::vector<std::vector<int>> adj(n + 1);
    for (int i = 2; i <= n; i++) {
        int u;
        std::cin >> u;
        adj[u].push_back(i);
    }

    std::vector<std::vector<int>> f(n + 1, std::vector<int> (1 << n, -inf));
    std::vector<int> g(1 << n, 0), siz(n + 1, 0);

    auto dfs = [&](auto & self, int u) -> void {
        for (int i = 0; i < n; i++) {
            f[u][1 << i] = mex[1 << i];
        }
        for (auto v : adj[u]) {
            self(self, v);
            for (int S = 1; S < (1 << n); S++) {
                g[S] = -inf; 
            }

            for (int S = 1; S < (1 << n); S++) {
                for (int T = 1; T < (1 << n); T++) {
                    g[S | T] = std::max(g[S | T], f[u][S] + f[v][T] - mex[S] + mex[S | T]);
                }
            }
            for (int S = 1; S < (1 << n); S++) {
                f[u][S] = g[S];
            }
        }
    };

    dfs(dfs, 1);
    int ans = 0;
    for (int S = 0; S < (1 << n); S++) {
        ans = std::max(ans, f[1][S]);
    }
    std::cout << ans << "\n";
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    IO("tree");

    mex[0] = 0;
    for (int i = 1; i <= (1 << 18); i++) {
        if (i % 2 == 0) mex[i] = 0;
        else mex[i] = mex[i >> 1] + 1;
    }

    int T;
    std::cin >> T;

    while (T--) {
        solve();
    }
    return 0;
}