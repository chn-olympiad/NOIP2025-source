#include <bits/stdc++.h>
#define ALL(v) begin(v), end(v)
#define PAR(v, l, r) v.data() + l, v.data() + r

using u32 = uint32_t;
using i64 = int64_t;
using u64 = uint64_t;

const int N = 1E5 + 5;

int n, z = 2E9;
i64 m;
std::array<int, N> x, y;

int main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  std::cin >> n >> m;
  for (int i = 1; i <= n; ++i) {
    std::cin >> x[i] >> y[i];
    z = std::min(z, x[i] + y[i]);
  }

  std::sort(PAR(x, 1, n + 1));
  i64 ans = m / z * 2;
  for (int i = 1; i <= n; ++i) {
    if ((m -= x[i]) < 0) break;
    ans = std::max(ans, m / z * 2 + i);
  }

  std::cout << ans << '\n';

  return 0;
}