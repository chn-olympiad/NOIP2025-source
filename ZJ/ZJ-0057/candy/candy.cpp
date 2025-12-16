#include <bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr int N = 1e5 + 5;
constexpr ll inf = 2e18;

int n;
ll m, ans = 0, a[N], b[N], mn = inf;

int main() {
  assert(freopen("candy.in", "r", stdin));
  assert(freopen("candy.out", "w", stdout));
  cin.tie(nullptr)->sync_with_stdio(false);
  cin >> n >> m;
  for (int i = 1; i <= n; ++i) {
    cin >> a[i] >> b[i];
    mn = min(mn, a[i] + b[i]);
  }
  sort(a + 1, a + n + 1);
  for (int i = 1; i <= n; ++i) {
    if (m < a[i]) {
      ans += m / mn * 2;
      break;
    }
    if (i == n) {
      ans += max((m - a[i]) / mn * 2 + 1, m / mn * 2);
      break;
    }
    if (a[i] + a[i + 1] <= mn) {
      ++ans;
      m -= a[i];
      continue;
    } else {
      ans += max((m - a[i]) / mn * 2 + 1, m / mn * 2);
      break;
    }
  }
  cout << ans;

  return 0;
}