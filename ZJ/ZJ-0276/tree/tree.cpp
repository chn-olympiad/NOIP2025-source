#include <bits/stdc++.h>

using u32 = unsigned; constexpr u32 N{361}; constexpr int inf{(int)0xdddddddd};

u32 t, n, m, sz[N]; int dp[N][N][N]; std::vector<u32> tr[N];

void dfs(u32 u)
{
  memset(dp[u], 0xdd, sizeof dp[u]); dp[u][0][1] = dp[u][1][0] = 0; sz[u] = 1; u32 mx{1};
  for (u32 v : tr[u])
  {
    dfs(v); static int aux[N][N]; for (u32 i{sz[u] + sz[v]}; ~i; i--) { for (u32 j{std::max(mx, sz[v])}; ~j; j--) { aux[i][j] = inf; } }
    for (u32 i{sz[u]}; ~i; i--) for (u32 j{mx}; ~j; j--) for (u32 k{sz[v]}; ~k; k--) for (u32 l{sz[v]}; ~l; l--)
    { int &x{aux[i + k][std::max(j, l)]}; x = std::max(x, dp[u][i][j] + dp[v][k][l]); }
    mx = std::max(mx, sz[v]); sz[u] += sz[v]; for (u32 i{sz[u]}; ~i; i--) { for (u32 j{mx}; ~j; j--) { dp[u][i][j] = aux[i][j]; } }
  }
  for (u32 i{sz[u]}; i; i--) { for (u32 j{sz[u]}; ~j; j--) { int &x{dp[u][i - 1][j + 1]}; x = std::max(x, dp[u][i][j]); } }
  for (u32 i{sz[u]}; ~i; i--) { for (u32 j{sz[u]}; ~j; j--) { dp[u][i][j] += j; } }
}

signed main(void)
{
  std::cin.tie(nullptr) -> sync_with_stdio(false); freopen("tree.in", "r", stdin); freopen("tree.out", "w", stdout);
  for (std::cin >> t; t; t--)
  {
    std::cin >> n >> m; for (u32 i{1}; i <= n; i++) { tr[i].clear(); tr[i].shrink_to_fit(); } for (u32 i{2}, p; i <= n; i++) { std::cin >> p; tr[p].emplace_back(i); }
    dfs(1); int ans{0}; for (u32 i{n}; ~i; i--) { ans = std::max(ans, dp[1][0][i]); } std::cout << ans << '\n';
  }
}
