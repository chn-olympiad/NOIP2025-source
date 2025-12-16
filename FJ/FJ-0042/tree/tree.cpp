#include <bits/stdc++.h>
#define eb emplace_back
#define sz(x) int((x).size())
#define all(x) (x).begin(), (x).end()

using LL = long long;
using namespace std;

const int N = 8010, M = 380, inf = 1e9;
vector<int> g[N];
int f[M][M][M], h[M][M], pre[M][M][M], sz[N], n, m;

void dfs(int u, int p) {
  sz[u] = 1;
  if (!sz(g[u])) {
    f[u][1][0] = 1;
    f[u][0][1] = 0;
    for (int i = 0; i <= n; i++) {
      for (int j = 0; j <= sz[u]; j++) {
        pre[u][i][j] = f[u][i][j];
        if (i) {
          pre[u][i][j] = max(pre[u][i][j], pre[u][i - 1][j]);
        }
      }
    }
    return ;
  }
  f[u][0][1] = 0;
  for (int i = 0; i <= n; i++) {
    for (int j = 0; j <= sz[u]; j++) {
      pre[u][i][j] = f[u][i][j];
      if (i) {
        pre[u][i][j] = max(pre[u][i][j], pre[u][i - 1][j]);
      }
      h[i][j] = -inf;
    }
  }
  for (auto v : g[u]) {
    dfs(v, u);
    for (int i = 0; i <= sz[u]; i++) {
      for (int j = 0; j <= sz[v]; j++) {
        for (int k = 0; k <= max(sz[u], sz[v]); k++) {
          h[k][i + j] = max(h[k][i + j], f[u][k][i] + pre[v][k][j]);
          h[k][i + j] = max(h[k][i + j], pre[u][k][i] + f[v][k][j]);
        }
      }
    }
    sz[u] += sz[v];
    for (int i = 0; i <= n; i++) {
      for (int j = 0; j <= sz[u]; j++) {
        pre[u][i][j] = f[u][i][j] = h[i][j];
        if (i) {
          pre[u][i][j] = max(pre[u][i][j], pre[u][i - 1][j]);
        }
        h[i][j] = -inf;
      }
    }
  }
  for (int i = 0; i <= sz[u]; i++) {
    for (int j = sz[u]; j >= 1; j--) {
      f[u][i][j] += i;
    }
  }
  for (int i = 1; i <= sz[u]; i++) {
    for (int j = 0; j <= sz[u]; j++) {
      f[u][i][j] = max(f[u][i][j], f[u][i - 1][j + 1] + 1);
    }
  }
  for (int i = 0; i <= n; i++) {
    for (int j = 0; j <= sz[u]; j++) {
      pre[u][i][j] = f[u][i][j];
      if (i) {
        pre[u][i][j] = max(pre[u][i][j], pre[u][i - 1][j]);
      }
    }
  }
  sz[u] = min(sz[u], m);
}

namespace FloatingMoon {
  void solve() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
      g[i].clear();
    }
    for (int i = 2; i <= n; i++) {
      int x;
      cin >> x;
      g[x].eb(i);
    }
    memset(f, 0xcf, sizeof f);
    memset(pre, 0xcf, sizeof pre);
    memset(h, 0xcf, sizeof h);
    dfs(1, 0);
    int ans = 0;
    for (int i = 0; i <= n; i++) {
      for (int j = 0; j <= n; j++) {
        ans = max(ans, f[1][i][j]);
      }
    }
    cout << ans << '\n';
  }
  void main() {
    int T;
    cin >> T;
    while (T--) {
      solve();
    }
  }
}

int main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  FloatingMoon::main();
  return 0;
}