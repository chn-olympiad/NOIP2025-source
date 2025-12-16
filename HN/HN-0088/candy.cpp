/**
 * 年挽红枫，溪傍芦荻
 *
 * @file  candy.cpp
 * @date  2025-11-29 09:28:46
 */

#include <algorithm>
#include <iostream>
#include <queue>

using i64 = long long;

template <class T>
inline void ck_mx(T &x, T y) { x < y && (x = y, 1); }
template <class T>
inline void ck_mn(T &x, T y) { y < x && (x = y, 1); }

#define file(s) \
   std::freopen(#s ".in", "r", stdin), std::freopen(#s ".out", "w", stdout)

constexpr int INF = 1e9;
constexpr int N = 1e5 + 5;

int n, a[N][2], lst;
std::pair<int, int> mn{INF * 2, 1};
i64 m, res;
std::priority_queue<std::pair<int, int>, std::vector<std::pair<int, int>>,
                    std::greater<>> q;

int main() {
   std::cin.tie(nullptr)->sync_with_stdio(false);

   file(candy);
#ifdef DEBUG
   file(cur);
#endif

   std::cin >> n >> m;
   for (int i = 1; i <= n; ++i) std::cin >> a[i][0] >> a[i][1];
   for (int i = 1; i <= n; ++i)
      ck_mn(mn, {a[i][0] + a[i][1], i}), q.push({a[i][0], i});
   if (n & 1) q.push({INF, 0});

   while (!q.empty()) {
      auto [vX, x] = q.top();
      q.pop();
      auto [vY, y] = q.top();
      q.pop();

      if (vX + vY >= mn.first || m < vX + vY) {
         q.push({vX, x}), q.push({vY, y});
         break;
      }

      res += 2, m -= vX + vY, lst = vY;
      std::swap(a[x][0], a[x][1]), std::swap(a[y][0], a[y][1]);
   }

   res += m / mn.first * 2, m %= mn.first;
   if (m + lst >= mn.first) ++res;
   else for (int i = 1; i <= n; ++i) if (m >= a[i][0]) {
      ++res;
      break;
   }

   std::cout << res << '\n';

   return 0;
}
