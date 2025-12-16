#include <bits/stdc++.h>

using namespace std;

namespace ZeroOf149 {

// bool M_st;

constexpr int N = 360 + 5, Inf = 0x3f3f3f3f;

void chkmax(int& x, int y) { x = std::max(x, y); }

int T, n, m, f[N], siz[N], dp[N][N][N], tmp[N][N];
std::vector<int> g[N];

void dfs(int u) {
  for (int mex = 0; mex <= n; ++mex) {
    dp[u][mex][0] = 0;
    for (int k = 1; k <= n; ++k) dp[u][mex][k] = -Inf;
  }
  siz[u] = 0;
  for (auto&& v : g[u]) {
    dfs(v);
    for (int mex = 0; mex <= siz[u] + siz[v]; ++mex)
      for (int k = 0; k <= siz[u] + siz[v]; ++k) tmp[mex][k] = -Inf;
    for (int mu = 0; mu <= siz[u]; ++mu)
      for (int i = 0; i <= siz[u]; ++i)
        for (int mv = 0; mv <= siz[v]; ++mv)
          for (int j = 0; j <= siz[v]; ++j)
            for (int k = 0; k <= i + j; ++k)
              chkmax(tmp[std::max(mu, mv) + k][i + j - k], dp[u][mu][i] + dp[v][mv][j]);
    siz[u] += siz[v];
    for (int mex = 0; mex <= siz[u]; ++mex)
      for (int k = 0; k <= siz[u]; ++k) dp[u][mex][k] = tmp[mex][k];
  }
  for (int mex = 0; mex <= siz[u] + 1; ++mex)
    for (int k = 0; k <= siz[u] + 1; ++k) tmp[mex][k] = dp[u][mex][k];
  for (int mex = 0; mex <= siz[u]; ++mex)
    for (int k = 0; k <= siz[u]; ++k) {
      chkmax(tmp[mex + 1][k], dp[u][mex][k]);
      chkmax(tmp[mex][k + 1], dp[u][mex][k]);
    }
  ++siz[u];
  for (int mex = 0; mex <= siz[u]; ++mex)
    for (int k = 0; k <= siz[u]; ++k) dp[u][mex][k] = tmp[mex][k] + mex;
}

// bool M_ed;

int my_main() {
  // fprintf(stderr, "!!! %.6lf MB !!!\n", (&M_st - &M_ed) / 1024. / 1024);
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  
  scanf("%d", &T);
  while (T--) {
    scanf("%d %d", &n, &m);
    for (int i = 1; i <= n; ++i) {
      g[i].clear();
      g[i].shrink_to_fit();
    }
    for (int i = 2; i <= n; ++i) {
      scanf("%d", f + i);
      g[f[i]].push_back(i);
    }
    dfs(1);
    int mx = 0;
    for (int mex = 0; mex <= n; ++mex)
      for (int k = 0; k <= n; ++k) chkmax(mx, dp[1][mex][k]);
    printf("%d\n", mx);
  }
  
  return 0;
}

}

int main() { return ZeroOf149::my_main(); }
