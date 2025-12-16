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
      long long m;
      std::cin >> n >> m;
      std::vector<long long> a(n);
      long long min{std::numeric_limits<long long>::max()};
      for (int i{}; i < n; ++i) {
        long long t{};
        std::cin >> a[i] >> t;
        min = std::min(min, a[i] + t);
      }
      // std::sort(a.begin(), a.end());
      long long ans{};
      for (long long state{}; state < (1 << n); ++state) {
        long long cnt{}, cost{};
        for (int i{}; i < n; ++i) {
          if (state >> i & 1) {
            ++cnt;
            cost += a[i];
          }
        }
        if (cost > m) {
          continue;
        }
        cnt += ((m - cost) / min) << 1;
        // if (ans < cnt) {
        //   for (int i{}; i < n; ++i) {
        //     std::cerr << (state >> i & 1);
        //   }
        //   std::cerr << '\n';
        // }
        ans = std::max(ans, cnt);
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
  std::flush(std::cout);
  if (std::fclose(stdin) != 0 || std::fclose(stdout) != 0) {
    return 1;
  }
  return 0;
}