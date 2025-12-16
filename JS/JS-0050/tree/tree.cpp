#include <iostream>
#include <climits>
#include <iomanip>
#include <set>
#include <map>
#include <numeric>
#include <algorithm>
#include <assert.h>
#include <queue>
#include <vector>
#include <array>
using i64 = long long;
#define IO(s) assert(freopen(s".in", "r", stdin)); assert(freopen(s".out", "w", stdout))
#define sz(x) (int)x.size()
const int N = 8050;

template<typename T>
inline T read() {
    T x = 0;
    T f = 1;
    int ch = getchar();
    while (!isdigit(ch)) {
        if (ch == '-') f = -f;
        ch = getchar();
    }
    while (isdigit(ch)) {
        x = (x << 3) + (x << 1) + (ch ^ 48);
        ch = getchar();
    }
    return f * x;
}

void solve() {
    int n = read<int>();
    int m = read<int>();
    m++;
    std::vector<std::vector<int>> adj(n + 1);
    for (int i = 2; i <= n; ++i) {
        int x = read<int>();
        adj[x].emplace_back(i);
    }
    std::vector<int> dep(n + 1), siz(n + 1), max(n + 1);
    std::vector<std::vector<int>> dp(n + 1, std::vector<int> (n + 1));
    for (int i = 1; i <= n; ++i) {
        dp[i][0] = 1;
    }
    auto dfs = [&](auto &&self, int u)->void {
        siz[u] = 1;
        for (const auto &v : adj[u]) {
            self(self, v);
            siz[u] += siz[v];
            max[u] = std::max(max[u], max[v] + 1);
        }
        std::sort(adj[u].begin(), adj[u].end(), [&](int a, int b) {
            return max[a] > max[b];
        });
        int sum = 0;
        for (const auto &v : adj[u]) {
            sum += siz[v];
            for (int i = 0; i <= n; ++i) {
                if (siz[u] - sum + i <= n) {
                    dp[u][siz[u] - sum + i] = std::max(dp[u][siz[u] - sum + i], dp[v][i] + siz[u] - sum + i + 1);
                }
            }
        }
    };
    dfs(dfs, 1);
    int ans = 0;
    for (int i = 0; i <= n; ++i) ans = std::max(ans, dp[1][i]);
    std::cout << ans << '\n';
}

int main() {
    IO("tree");
    int _ = 1;
    _ = read<int>();
    while (_--) solve();
    return 0;
}