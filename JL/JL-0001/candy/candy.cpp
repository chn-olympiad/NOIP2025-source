#include <bits/stdc++.h>
using ll = long long;

const int maxn = 2e5 + 5;
int n; ll m;
ll a[maxn], b[maxn];

namespace bruteforce {
  bool check() {
    return true;
  }
  void solve() {
    ll dbuy = 0x3f3f3f3f3f3f3f3fll, res = 0, Res = 0;
    for (int i = 1; i <= n; ++i) 
      dbuy = std::min(dbuy, a[i] + b[i]);
    std::sort(a + 1, a + 1 + n);
    for (int i = 1; i <= n; ++i) {
      if (a[i] * 2 > dbuy) {
        Res = res + m / dbuy * 2;
        Res = std::max(Res, res - 1 + (m + a[i - 1]) / dbuy * 2);
        break;
      } else {
        if (m >= a[i]) ++res, m -= a[i];
        else {
          Res = res;
          break;
        }
      }
    }
    std::cout << Res << '\n';
  }
}

#define S(x) if (x::check()) x::solve(); else
#define fallback bruteforce

int main() {
  std::freopen("candy.in", "r", stdin);
  std::freopen("candy.out", "w", stdout);

  std::ios::sync_with_stdio(false);
  std::cin.tie(0); std::cout.tie(0);

  std::cin >> n >> m;
  for (int i = 1; i <= n; ++i) std::cin >> a[i] >> b[i];

  S(bruteforce)
  fallback::solve();

  std::cout.flush();
  return 0;
}
