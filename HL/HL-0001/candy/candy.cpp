#include <bits/stdc++.h>
template <class T>
using V = std::vector<T>;
using ll = long long;
int main() {
  std::cin.tie(0)->sync_with_stdio(0);
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  int n, m;
  std::cin >> n >> m;
  ll mi = 1e18;
  V<ll> a;
  for (int i = 1; i <= n; i++) {
    ll x, y;
    std::cin >> x >> y;
    a.push_back(x);
    mi = std::min(x + y, mi);
  }
  ll ans = 0;
  std::sort(a.begin(), a.end());
  ll sum = 0;
  for (int i = 0; i <= n; i++) {
    if (sum <= m) ans = std::max(ans, i + (m - sum) / mi * 2);
    if (i < n) sum += a[i];
  }
  std::cout << ans << '\n';
}