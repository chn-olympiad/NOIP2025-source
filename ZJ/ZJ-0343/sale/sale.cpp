#include <algorithm>
#include <cstddef>
#include <functional>
#include <iostream>
#include <vector>

namespace W1ngD1nGa5ter {
  class Process {
    static constexpr unsigned MOD = 998244353;

  public:
    int operator()(int c) {
      int n, m;
      std::cin >> n >> m;
      std::vector<long long> a(n);
      for (int i{}; i < n; ++i) {
        std::cin >> a[i];
      }
      long long all{1};
      {
        long long a{2}, p{n};
        while (p) {
          if (p & 1) {
            all = all * a % MOD;
          }
          a = a * a % MOD;
          p >>= 1;
        }
      }
      if (c == 18 || (10 <= c && c <= 12) || (19 <= c && c <= 20)) {
        // \forall 1 <= i, j >= n, a_i == a_j
        std::cout << all << '\n';
        return 0;
      }
      std::sort(a.begin(), a.end(), std::greater<int>{});
      unsigned ans{};
      for (unsigned state{}; state < (1u << n); ++state) {
        std::vector<int> w[2];
        for (int i{}; i < n; ++i) {
          w[state >> i & 1].emplace_back(i);
        }
        std::vector<int> cur;
        std::size_t p[2]{};
        while (p[0] < w[0].size() && p[1] < w[1].size()) {
          if (a[w[0][p[0]]] * 2 > a[w[1][p[1]]]) {
            cur.emplace_back(w[0][p[0]]);
            ++p[0];
          } else {
            cur.emplace_back(w[1][p[1]]);
            ++p[1];
          }
        }
        while (p[0] < w[0].size()) {
          cur.emplace_back(w[0][p[0]]);
          ++p[0];
        }
        while (p[1] < w[1].size()) {
          cur.emplace_back(w[1][p[1]]);
          ++p[1];
        }
        // std::cerr << std::hex << state << std::dec << '\n';
        // for (int i{}; i < n; ++i) {
        //   std::cerr << cur[i] << "(" << a[cur[i]] * (2 - (state >> cur[i] & 1)) << ")" << " \n"[i + 1 == n];
        // }
        int rest{m};
        bool flag{};
        std::vector<bool> all_one(cur.size());
        if (state >> cur.back() & 1) {
          all_one.back() = true;
          for (std::size_t i{cur.size() - 1}; ~i; --i) {
            if (state >> cur[i] & 1) {
              all_one[i] = true;
            } else {
              break;
            }
          }
        }
        for (std::size_t i{}; i + 1 < cur.size(); ++i) {
          if (~state >> cur[i] & 1) {
            --rest;
            if (rest == 0) {
              break;
            }
            if (rest > 1) {
              continue;
            }
            if (i + 2 < cur.size()) {
              if ((state >> cur[i + 1] & 1) && (~state >> cur[i + 2] & 1)) {
                if (a[cur[i]] + a[cur[i + 2]] < a[cur[i + 1]]) {
                  flag = true;
                  break;
                }
              } else if ((~state >> cur[i + 1] & 1) && (state >> cur[i + 2] & 1)) {
                if (a[cur[i]] + a[cur[i + 1]] < a[cur[i + 2]]) {
                  flag = true;
                  break;
                }
              }
            }
            if (i + 1 < cur.size() && all_one[i + 1]) {
              if (a[cur[i + 1]] > a[cur[i]]) {
                flag = true;
              }
              break;
            }
          } else if (rest >= 2) {
            rest -= 2;
            if (rest == 0) {
              break;
            }
          }
          // rest -= 1 + (state >> cur[i] & 1);
          // if (rest == 0) {
          //   break;
          // } else if (rest < 0) {
          //   rest += 2;
          //   continue;
          // }
          // std::cerr << "i = " << i << '\n';
          // if (rest != 1 || state >> cur[i] & 1 || !((state >> cur[i + 2] & 1) ^ (state >> cur[i + 1] & 1))) {
          //   std::cerr << " continue\n";
          //   continue;
          // }
          // if (a[cur[i]] + a[cur[i + 1]] < a[cur[i + 2]]) {
          //   flag = true;
          //   break;
          // }
        }
        if (flag) {
          // std::cerr << "bad\n";
          ++ans;
          ans -= (ans >= MOD) * MOD;
        }
      }
      std::cout << (all - ans + MOD) % MOD << '\n';
      return 0;
    }
  };
}

int main() {
  if (std::freopen("sale.in", "r", stdin) == nullptr ||
      std::freopen("sale.out", "w", stdout) == nullptr) {
    return 1;
  }
  std::cin.tie(nullptr)->sync_with_stdio(false);
  W1ngD1nGa5ter::Process Main;
  int c{}, _T{1};
  std::cin >> c >> _T;
  while (_T--) {
    Main(c);
  }
  std::flush(std::cout);
  if (std::fclose(stdin) != 0 || std::fclose(stdout) != 0) {
    return 1;
  }
  return 0;
}