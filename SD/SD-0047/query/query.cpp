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
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  int n; std::cin >> n;
  vi a(n);
  for (auto& i : a) std::cin >> i;
  vl b(n);
  for (int i = 0; i < n; i++) b[i] = (i == 0 ? 0 : b[i - 1]) + a[i];
  int q; std::cin >> q;
  while (q--) {
    int l; std::cin >> l;
    int r; std::cin >> r;
    unsigned long long int tar = 0;
    std::vector<vl> add(n);
    std::vector<vl> era(n);
    for (int i = 0; i < n; i++) {
      int sj = l + i - 1;
      int ej = r + i - 1;
      sj = std::max(sj, 0);
      ej = std::min(ej, n - 1);
      for (int j = sj; j <= ej; j++) {
        ll t = b[j] - (i == 0 ? 0 : b[i - 1]);
        add[i].push_back(t);
        era[j].push_back(t);
      }
    }
    std::multiset<ll> s;
    for (int i = 0; i < n; i++) {
      for (auto j : add[i]) s.insert(j);
      tar ^= (i + 1) * *s.rbegin();
      for (auto j : era[i]) s.erase(s.find(j));
    }
    std::cout << tar << "\n";
  }
  return 0;
}

