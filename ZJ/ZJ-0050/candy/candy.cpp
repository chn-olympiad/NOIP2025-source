#include <bits/stdc++.h>

using i64 = long long;
using u64 = unsigned long long;
using u32 = unsigned;

constexpr int inf = 2E9;

int main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int n;
  i64 m;
  std::cin >> n >> m;

  int mn = inf;
  std::vector<int> x(n), y(n), z(n);
  for (int i = 0; i < n; i++) {
    std::cin >> x[i] >> y[i];
    mn = std::min(mn, x[i] + y[i]);
  }

  std::vector<int> ord(n);
  std::iota(ord.begin(), ord.end(), 0);
  std::sort(ord.begin(), ord.end(),
    [&](int i, int j) {
      return x[i] < x[j];
    });

  i64 sum = 0, ans = 0;
  for (int i = 0; i <= n; i++) {
    if (m >= sum) {
      ans = std::max(ans, i + (m - sum) / mn * 2);
    }
    if (i < n) {
      sum += x[ord[i]];
    }
  }
  std::cout << ans << "\n";

  return 0;
}