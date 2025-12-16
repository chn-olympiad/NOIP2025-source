#include <iostream>
#include <algorithm>

int n;
long long m;
int a[100007];

int main() {
  std::freopen("candy.in", "r", stdin);
  std::freopen("candy.out", "w", stdout);
  std::cin.tie(nullptr)->sync_with_stdio(false);
  std::cin >> n >> m;
  int v = 2e9;
  for (int i = 1, x, y; i <= n; ++i) {
    std::cin >> x >> y;
    v = std::min(v, x + y), a[i] = x;
  }
  std::sort(a + 1, a + n + 1);
  long long ans = m / v * 2;
  for (int i = 1; i <= n; ++i) {
    m -= a[i];
    if (m >= 0) {
      ans = std::max(ans, i + m / v * 2);
    }
  }
  std::cout << ans << '\n';
  return 0;
}