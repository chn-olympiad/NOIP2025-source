#include <cstddef>
#include <iostream>
#include <numeric>
#include <utility>
#include <vector>

namespace W1ngD1nGa5ter {
  class Process {
  public:
    int operator()() {
      int n, m;
      std::cin >> n >> m;
      std::vector<int> p(n + 1);
      std::vector<std::vector<int>> e(n + 1);
      for (int i{2}; i <= n; ++i) {
        std::cin >> p[i];
        e[p[i]].emplace_back(i);
      }
      auto dfs = [&](auto &&dfs, int u) -> std::pair<int, int> {
        int cnt{};
        for (int v : e[u]) {
          cnt += !e[v].empty();
        }
        if (cnt == 0) {
          return std::make_pair(e[u].size() + 1, e[u].size() + 2);
        } else /* if (cnt == 1) */ {
          for (int v : e[u]) {
            if (!e[v].empty()) {
              auto p = dfs(dfs, v);
              // std::cerr << u << ':' << e[u].size() + p.first << ' ' << p.second + e[u].size() + p.first << '\n';
              return std::make_pair(e[u].size() + p.first, p.second + e[u].size() + p.first);
            }
          }
        }
        return std::make_pair(-1, -1); // Why did you here?
      };
      std::cout << dfs(dfs, 1).second << '\n';
      return 0;
    }
  };
}

int main() {
  if (std::freopen("tree.in", "r", stdin) == nullptr ||
      std::freopen("tree.out", "w", stdout) == nullptr) {
    return 1;
  }
  std::cin.tie(nullptr)->sync_with_stdio(false);
  W1ngD1nGa5ter::Process Main;
  int _T{1};
  std::cin >> _T;
  while (_T--) {
    Main();
  }
  std::flush(std::cout);
  if (std::fclose(stdin) != 0 || std::fclose(stdout) != 0) {
    return 1;
  }
  return 0;
}