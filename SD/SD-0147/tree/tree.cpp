#include <bits/stdc++.h>

namespace Star {
using i64 = int64_t;
using u64 = uint64_t;
using f64 = double;

#ifdef LOCAL
bool _sync = std::cin.tie(nullptr)->sync_with_stdio(false);
#define inf std::cin
#define ouf std::cout
#else
std::ifstream inf("tree.in");
std::ofstream ouf("tree.out");
#endif

static constexpr int N = 8002;

int n, m;
i64 res;
int fa[N], col[N], siz[N];
std::vector<int> g[N];

void dfs0(int x) {
  siz[x] = 1;
  for (int y : g[x]) {
    dfs0(y);
    siz[x] += siz[y];
  }
}

void dfs(int x, int cnt) {
  // std::cerr << "DFS" << x << ' ' << cnt << '\n';
  if (g[x].empty()) {
    col[x] = cnt;
    res += cnt == 0;
    return;
  }
  int cn = 0, mx = 0;
  for (int y : g[x]) {
    dfs(y, cn++);
    mx = std::max(mx, col[y]);
  }
  col[x] = mx + 1;
  res += col[x] + 1;
}

void solve() {
  inf >> n >> m;
  res = 0;
  for (int i = 1; i <= n; ++i) {
    col[i] = 0;
    siz[i] = 0;
    g[i].clear();
  }
  for (int i = 2; i <= n; ++i) {
    inf >> fa[i];
    g[fa[i]].push_back(i);
  }
  dfs0(1);
  for (int i = 1; i <= n; ++i) {
    std::sort(g[i].begin(), g[i].end(), [&](int x, int y) {
      return siz[x] < siz[y];
    });
  }
  dfs(1, 0);
  for (int i = 1; i <= n; ++i) std::cerr << col[i] << ' ' ;
  std::cerr << '\n';
  ouf << res << '\n';
}

void main() {
  int t;
  inf >> t;
  while (t--) {
    solve();
  }
}
}

int main() {
  Star::main();
  return 0;
}