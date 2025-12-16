#include <bits/stdc++.h>

namespace Star {
using i64 = int64_t;
using u64 = uint64_t;
using f64 = double;

#ifdef LOCAL
bool _sync = std::cin.tie(nullptr)->sync_with_stdio(false);
#define inf std::cin
#define ouf std::cout
#else
std::ifstream inf("candy.in");
std::ofstream ouf("candy.out");
#endif

static constexpr int N = 1e5 + 5;
int n;
i64 m, res = 0, ans = 0;
std::pair<int, int> p[N];
bool fl[N];
std::set<int> rs;

void main() {
  inf >> n >> m;
  i64 cur = INT_MAX;
  int id = 0;

  for (int i = 1; i <= n; ++i) {
    inf >> p[i].first >> p[i].second;
  }

  std::sort(p + 1, p + n + 1);
  for (int i = 1; i <= n; ++i) {
    if (p[i].first + p[i].second < cur) {
      cur = p[i].first + p[i].second;
      id = i;
    }
  }

  // i64 temp = 0;
  // for (int i = 1; i <= id; ++i) {
  //   temp += p[i].first;
  //   std::cerr << p[i].first << ' ' << p[i].second << ' ' << temp << '\n';
  // }

  i64 newcnt = m / cur;
  res += newcnt * 2;
  m -= newcnt * cur;

  for (int i = 1; i <= n; ++i) {
    if (m >= p[i].first) {
      // std::cerr << i << '\n';
      m -= p[i].first;
      fl[i] = true;
      ++res;
    } else if (i != n and newcnt != 0 and p[i].first + p[i + 1].first <= cur) {
      m += cur;
      m -= p[i].first + p[i + 1].first;
      fl[i] = fl[i + 1] = true;
      --newcnt;
      ++i;
    } else break;
  }

  for (int i = 1; i <= n; ++i) {
    if (!fl[i] and m >= p[i].first) {
      m -= i;
      ++res;
    } else break;
  }

  // for (int i = 1; i <= n; ++i) {
  //   rs.insert(p[i].first);
  // }

  // for (int i : rs) {
  //   if (m >= i) {
  //     m -= i;
  //     ++res;
  //   } else {

  //   }
  // }

  ouf << res << '\n';
  
}
}

int main() {
  Star::main();
  return 0;
}