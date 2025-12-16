#include <bits/stdc++.h>
#define int long long
template <class T>
using V = std::vector<T>;
using ll = long long;
signed main() {
  std::cin.tie(0)->sync_with_stdio(0);
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  int c, t;
  std::cin >> c >> t;
  while (t--) {
    int n, m;
    std::cin >> n >> m;
    V<int> a(n);
    for (int &x : a) std::cin >> x;
    auto check = [&](V<std::array<int, 4>> a) {
      std::sort(a.begin(), a.end(), std::greater<>());
      int rem = m;
      ll l1v = 1e9;
      for (int i = 0; i < n; i++) {
        auto t = a[i];
        if (rem - t[3] < 0) {
          ll nxt = 0;
          for (int j = i + 1; j < n; j++) {
            if (a[j][3] == 1) {
              nxt = a[j][1];
              break;
            }
          }
          return l1v + nxt < t[1];
        }
        rem -= t[3];
        if (t[3] == 1) l1v = t[1];
        if (rem == 0) break;
      }
      return !!0;
    };
    int ans = 0;
    for (int s = 0; s < (1 << n); s++) {
      V<std::array<int, 4>> ve;
      for (int i = 0; i < n; i++)
        if (s >> i & 1) ve.push_back({a[i] * 2, a[i], -i, 1});
        else ve.push_back({a[i], a[i], -i, 2});
      ans += 1;
      if (check(ve)) ans -= 1;
    }
    std::cout << ans << '\n';
  }
}