#include <bits/stdc++.h>

using ll = long long;

constexpr int N = 1e5 + 10;

int n; ll m;
ll x[N], mn;

int main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);

  scanf("%d%lld", &n, &m);

  mn = 2e9;
  for (int i = 1; i <= n; i++) {
    ll y;
    scanf("%lld%lld", &x[i], &y);
    mn = std::min(mn, x[i] + y);
  }

  std::sort(x + 1, x + n + 1);

  ll ans = 0;
  for (int i = 0; i <= n; i++) {
    if (i != 0) {
      m -= x[i];
    }
    if (m >= 0) {
      ans = std::max(ans, (m / mn) * 2 + i);
    }
  }

  printf("%lld\n", ans);

  return 0;
}