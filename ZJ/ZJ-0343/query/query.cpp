#include <algorithm>
#include <cstddef>
#include <iostream>
#include <limits>
#include <numeric>
#include <vector>

namespace W1ngD1nGa5ter {
  class Process {
  public:
    int operator()() {
      int n;
      std::cin >> n;
      std::vector<int> a(n + 1);
      for (int i{1}; i <= n; ++i) {
        std::cin >> a[i];
      }
      int q;
      std::cin >> q;
      while (q--) {
        int L, R;
        std::cin >> L >> R;
        std::uint64_t sum_ans{};
        for (int i{1}; i <= n; ++i) {
          long long ans{std::numeric_limits<long long>::min()};
          for (int l{std::max(1, i - R + 1)}; l <= i; ++l) {
            int min_r = std::min(n, std::max(l + L - 1, i));
            long long sum{std::accumulate(a.begin() + l, a.begin() + min_r, 0ll)};
            for (int r{min_r}; r <= n && r <= l + R - 1; ++r) {
              sum += a[r];
              if (ans < sum) {
                ans = sum;
              }
            }
          }
          sum_ans ^= static_cast<std::uint64_t>(ans * i);
        }
        std::cout << sum_ans << '\n';
      }
      return 0;
    }
  };
}

int main() {
  if (std::freopen("query.in", "r", stdin) == nullptr ||
      std::freopen("query.out", "w", stdout) == nullptr) {
    return 1;
  }
  std::cin.tie(nullptr)->sync_with_stdio(false);
  W1ngD1nGa5ter::Process Main;
  int _T{1};
  // std::cin >> _T;
  while (_T--) {
    Main();
  }
  std::flush(std::cout);
  if (std::fclose(stdin) != 0 || std::fclose(stdout) != 0) {
    return 1;
  }
  return 0;
}