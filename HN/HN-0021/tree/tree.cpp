// g++ -std=c++14 -Wall -O2 -fsanitize=address,undefined -o tree tree.cpp && ./tree
#include <bits/stdc++.h>

// #define int int64_t

const int kMaxN = 1e5 + 5;

int n, m;
int p[kMaxN];
std::vector<int> G[kMaxN];

inline void chkmax(int &x, int y) { x = (x > y ? x : y); }
inline void chkmin(int &x, int y) { x = (x < y ? x : y); }

namespace Sub1 {
int f[20][1 << 18], mex[1 << 18];

void dfs(int u) {
  std::fill_n(f[u], 1 << n, -1e9);
  f[u][0] = 0;
  for (auto v : G[u]) {
    dfs(v);
    static int tmp[1 << 18];
    for (int s = 0; s < (1 << n); ++s) tmp[s] = f[u][s], f[u][s] = -1e9;
    for (int s = 0; s < (1 << n); ++s)
      for (int t = 0; t < (1 << n); ++t)
        chkmax(f[u][s | t], tmp[s] + f[v][t]);
  }
  for (int s = (1 << n) - 1; s; --s) {
    for (int i = 0; i < n; ++i)
      if (s >> i & 1)
        chkmax(f[u][s], f[u][s ^ (1 << i)]);
    f[u][s] += mex[s];
  }
}

void solve() {
  for (int s = 0; s < (1 << n); ++s) {
    for (int i = 0; i <= n; ++i) {
      if (~s >> i & 1) {
        mex[s] = i; break;
      }
    }
  }
  dfs(1);
  std::cout << *std::max_element(f[1], f[1] + (1 << n)) << '\n';
}
} // namespace Sub1

void dickdreamer() {
  std::cin >> n >> m;
  for (int i = 1; i <= n; ++i) G[i].clear();
  for (int i = 2; i <= n; ++i) std::cin >> p[i], G[p[i]].emplace_back(i);
  if (n <= 18) Sub1::solve();
}

int32_t main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  std::ios::sync_with_stdio(0), std::cin.tie(0), std::cout.tie(0);
  int T = 1;
  std::cin >> T;
  while (T--) dickdreamer();
  // std::cerr << 1.0 * clock() / CLOCKS_PER_SEC << "s\n";
  return 0;
}