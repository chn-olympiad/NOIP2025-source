#include <bits/stdc++.h>
#define ALL(v) begin(v), end(v)
#define PAR(v, l, r) v.data() + l, v.data() + r

using u32 = uint32_t;
using i64 = int64_t;
using u64 = uint64_t;

const int N = 8005, M = 805;

int n, m, d;
std::array<int, N> dep, dfn, low, seq;
std::array<std::vector<int>, N> adj;
void Dfs(int u) {
  seq[dfn[u] = ++d] = u;
  for (int v : adj[u]) Dfs(v);
  low[u] = d;
}

std::array<int, N> h;
std::array<std::array<int, M>, N> f, sf;
struct F {
  std::array<int, N> bit;
  void Reset() {
    for (int i = 1; i <= n; ++i) bit[i] = 0;
  }
  void Add(int x, int v) {
    for (; x <= n; x += x & -x) bit[x] += v;
  }
  void Add(int l, int r, int v) { Add(l, v), Add(r + 1, -v); }
  int Query(int x) {
    int v = 0;
    for (; x; x &= x - 1) v += bit[x];
    return v;
  }
};
std::array<F, M> g;
std::array<std::array<int, N>, M> leaf;
void Dp(int u) {
  for (int v : adj[u]) Dp(v);
  for (int i = 0; i <= m; ++i) {
    sf[u][i] = f[u][i] = 0;
    for (int v : adj[u]) sf[u][i] += f[v][i];
  }
  for (int o = u, i = low[u]; i >= dfn[u]; --i) {
    int u = seq[i], d = dep[u] - dep[o], ans = d + 1, max = 0;
    for (int v : adj[u])
      ans += f[v][d + 1], max = std::max(max, h[v] - f[v][d + 1]);
    h[u] = ans + max;
  }
  for (int x = 0; x <= m; ++x) {
    leaf[x][u] = 0;
    for (int v : adj[u]) {
      g[x].Add(dfn[v], low[v], sf[u][x] - f[v][x] + x);
      leaf[x][u] = std::max(leaf[x][u], leaf[x][v] + sf[u][x] - f[v][x] + x);
    }
  }
  for (int i = dfn[u]; i <= low[u]; ++i) {
    int v = seq[i], d = dep[v] - dep[u];
    f[u][d] = std::max(f[u][d], g[d].Query(dfn[v]) + h[v]);
  }
  for (int x = 0; x <= m; ++x) f[u][x] = std::max(f[u][x], leaf[x][u] + x);
}

void Proc() {
  std::cin >> n >> m, dep[1] = 0;
  for (int i = 1; i <= n; ++i) adj[i].clear();
  for (int i = 2, p; i <= n; ++i)
    std::cin >> p, adj[p].push_back(i), dep[i] = dep[p] + 1;
  for (int i = 0; i <= m; ++i) g[i].Reset();
  d = 0, Dfs(1), Dp(1);
  std::cout << f[1][0] << '\n';
}

int main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int t;
  std::cin >> t;
  while (t--) Proc();

  return 0;
}