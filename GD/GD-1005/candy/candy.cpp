#include <bits/stdc++.h>
#define int long long
using namespace std;

int n, m, cnt, ans, x, y, mi = 1e18, sum, a[100010];
signed main() {
  freopen ("candy.in", "r", stdin);
  freopen ("candy.out", "w", stdout);
  scanf ("%lld%lld", &n, &m);
  for (int i = 1; i <= n; i++) {
    scanf ("%lld%lld", &x, &y);
    mi = min (mi, x + y);
    a[i] = x;
  }
  sort (a + 1, a + n + 1);
  ans = m / mi * 2;
  for (int i = 1; i <= n; i++) {
    sum += a[i];
    if (m >= sum)
      ans = max (ans, (m - sum) / mi * 2 + i);
  }
  printf ("%lld\n", ans);
  return 0;
}

