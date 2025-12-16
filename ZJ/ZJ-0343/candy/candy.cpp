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
      std::size_t n;
      long long m;
      std::cin >> n >> m;
      std::vector<long long> a(n);
      long long min{std::numeric_limits<long long>::max()};
      for (std::size_t i{}; i < n; ++i) {
        long long t{};
        std::cin >> a[i] >> t;
        min = std::min(min, a[i] + t);
      }
      std::sort(a.begin(), a.end());
      std::partial_sum(a.begin(), a.end(), a.begin());
      long long ans{m / min * 2};
      for (std::size_t i{}; i < n; ++i) {
        if (m < a[i]) {
          break;
        } else {
          ans = std::max(ans, static_cast<long long>(i + 1 + (m - a[i]) / min * 2));
        }
      }
      std::cout << ans << '\n';
      return 0;
    }
  };
}

int main() {
  if (std::freopen("candy.in", "r", stdin) == nullptr ||
      std::freopen("candy.out", "w", stdout) == nullptr) {
    return 1;
  }
  std::cin.tie(nullptr)->sync_with_stdio(false);
  W1ngD1nGa5ter::Process Main;
  int _T{1};
  // std::cin >> _T;
  while (_T--) {
    Main();
  }
  // std::flush(std::cout);
  // if (std::fclose(stdin) != 0 || std::fclose(stdout) != 0) {
  //   return 1;
  // }
  return 0;
}