#include <bits/stdc++.h>

using ll = long long;

constexpr int N = 8010;

int n, m, fa[N];
std::vector<int> son[N];

namespace sub {
  int siz[N];
  
  void dfs(int u) {
    siz[u] = 1;
    for (int v : son[u]) {
      dfs(v), siz[u] += siz[v];
    }
  }
  inline void solve() {
    dfs(1);
    int mx = 0, cnt = 0;
    for (int v : son[1]) {
      mx = std::max(mx, siz[v]);
      cnt += son[v].size() >= 1;
    }
    printf("%d\n", n + mx + cnt);
  }
}

constexpr int N2 = 362;

int f[N2][N2][N2], g[N2][N2];
int siz[N2];

void dfs(int u) {
  for (int v : son[u]) {
    dfs(v);
  }
  
  siz[u] = 1;
  f[u][0][0] = -1e9, f[u][0][1] = 0, f[u][1][0] = -1e9;

  for (int v : son[u]) {
    for (int x = 0; x <= siz[u] + siz[v]; x++) {
      for (int y = 0; x + y <= siz[u] + siz[v]; y++) {
        g[x][y] = -1e9;
      }
    }
    for (int x = 0; x <= siz[u]; x++) {
      for (int y = 0; x + y <= siz[u]; y++) {
        for (int a = 0; a <= siz[v]; a++) {
          for (int b = 0; a + b <= siz[v]; b++) {
            g[std::max(x, a)][y + b] = std::max(g[std::max(x, a)][y + b], f[u][x][y] + f[v][a][b]);
          }
        }
      }
    }
    siz[u] += siz[v];
    for (int x = 0; x <= siz[u]; x++) {
      for (int y = 0; x + y <= siz[u]; y++) {
        f[u][x][y] = g[x][y];
      }
    }
  }

  for (int x = 0; x <= siz[u]; x++) {
    for (int y = 0; x + y <= siz[u]; y++) {
      if (y) {
        f[u][x + 1][y - 1] = std::max(f[u][x + 1][y - 1], f[u][x][y]);
      }
      f[u][x][y] += x;
    }
  }
}

inline void solve() {
  scanf("%d%d", &n, &m);
  for (int i = 1; i <= n; i++) {
    son[i].clear();
  }
  for (int i = 2; i <= n; i++) {
    scanf("%d", &fa[i]), son[fa[i]].push_back(i);
  }

  if (m == 2) {
    sub::solve();
    return ;
  }

  dfs(1);

  int ans = 0;
  for (int x = 0; x <= n; x++) {
    ans = std::max(ans, f[1][x][0]);
  }
  printf("%d\n", ans);
}

int main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);

  int t;
  scanf("%d", &t);
  while (t--) {
    solve();
  }

  return 0;
}