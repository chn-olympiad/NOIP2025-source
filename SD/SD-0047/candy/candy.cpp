#include <algorithm>
#include <array>
#include <iostream>
#include <map>
#include <set>
#include <vector>

using ll = long long;
using vi = std::vector<int>;
using vl = std::vector<ll>;
using pll = std::pair<ll, ll>;

int main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  int n; std::cin >> n;
  ll m; std::cin >> m;
  std::vector<pll> a(n);
  for (int i = 0; i < n; i++) std::cin >> a[i].first >> a[i].second;
  ll mn = 1e18;
  for (auto i : a) mn = std::min(mn, i.first + i.second);
  stable_sort(a.begin(), a.end());
  ll tar = (m / mn) * 2;
  for (int i = 0; i < n; i++) {
    m -= a[i].first;
    tar = std::max(tar, (m / mn) * 2 + i + 1);
  }
  std::cout << tar << "\n";
  return 0;
}

/*
!noip@Nov29,2025:dream
*/
