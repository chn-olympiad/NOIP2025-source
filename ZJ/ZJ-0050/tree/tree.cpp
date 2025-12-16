#include <bits/stdc++.h>

using i64 = long long;
using u64 = unsigned long long;
using u32 = unsigned;

constexpr int N = 362;

int f[N][N][N], g[N][N];

void chkmax(int &a, int b) {
  if (a < b) {
    a = b;
  }
}

void solve() {
  int n, m;
  std::cin >> n >> m;

  std::vector<int> p(n, -1);
  std::vector<std::vector<int>> adj(n);
  for (int i = 1; i < n; i++) {
    std::cin >> p[i];
    p[i]--;
    adj[p[i]].push_back(i);
  }

  std::vector<int> siz(n);
  memset(f, -0x3f, sizeof f);
  auto dfs = [&](auto self, int x) -> void {
    siz[x] = 1;
    f[x][0][1] = 0;
    for (auto y : adj[x]) {
      self(self, y);
      memset(g, -0x3f, sizeof g);
      for (int a = 0; a <= siz[x]; a++) {
        for (int b = 0; a + b <= siz[x]; b++) {
          for (int c = 0; c <= siz[y]; c++) {
            for (int d = 0; c + d <= siz[y]; d++) {
              chkmax(g[std::max(a, c)][b + d], f[x][a][b] + f[y][c][d]);
            }
          }
        }
      }
      memcpy(f[x], g, sizeof f[x]);
      siz[x] += siz[y];
    }
    for (int i = 0; i <= siz[x]; i++) {
      for (int j = 0; i + j <= siz[x]; j++) {
        chkmax(f[x][i + j][0], f[x][i][j]);
      }
    }
    for (int i = 0; i <= siz[x]; i++) {
      for (int j = 0; j <= siz[x]; j++) {
        f[x][i][j] += i;
      }
    }
  };
  dfs(dfs, 0);

  int ans = 0;
  for (int i = 0; i <= n; i++) {
    ans = std::max(ans, f[0][i][0]);
  }
  std::cout << ans << "\n";
}

int main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int t;
  std::cin >> t;

  while (t--) {
    solve();
  }

  return 0;
}