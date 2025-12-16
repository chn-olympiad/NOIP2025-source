#include <bits/stdc++.h>

using namespace std;

namespace ZeroOf149 {

using ll = long long;

constexpr int N = 1e5 + 5;

struct Candy {
  void get_it() { scanf("%d %d", &x, &y); }
  
  int x, y;
} c[N];

bool operator<(Candy l, Candy r) { return l.x < r.x; }

int n;
ll m;

int my_main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  
  scanf("%d %lld", &n, &m);
  int mn = -1;
  for (int i = 1; i <= n; ++i) {
    c[i].get_it();
    mn = (i == 1 ? c[i].x + c[i].y : std::min(mn, c[i].x + c[i].y));
  }
  std::sort(c + 1, c + n + 1);
  ll ans = m / mn * 2, sum = 0;
  for (int i = 1; i <= n; ++i) {
    sum += c[i].x;
    ans = std::max(ans, (m - sum) / mn * 2 + i);
  }
  printf("%lld\n", ans);
  
  return 0;
}

}

int main() { return ZeroOf149::my_main(); }

