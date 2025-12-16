/*
1 / 2 / x
|S(x)| == 1
Choose 1 / 2 is Free
Only Choose the Cheapest 2

bye.
*/

#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

using namespace std;
using LL = long long;
using PII = pair<int, int>;
constexpr int kN = 1e5 + 1;

int n;
LL m, a[kN];  // Buy one

int main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  cin >> n >> m;
  LL mn = 1e18;   // Min of Buy two
  for (int i = 1, x, y; i <= n; i++) {
    cin >> x >> y;
    a[i] = x, mn = min(mn, 0ll + x + y);
  }
  sort(a + 1, a + n + 1);
  LL ans = m / mn * 2;
  for (int i = 1; i <= n; i++) {
    m -= a[i];
    ans = max(ans, i + m / mn * 2);
  }
  cout << ans << '\n';
  return 0;
}