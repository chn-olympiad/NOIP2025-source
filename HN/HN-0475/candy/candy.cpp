#include <bits/stdc++.h>
#define LL long long

using namespace std;

const LL N = 1e5 + 5, inf = 1e18;

LL n, m, a[N];

int main () {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  cin >> n >> m;
  LL mn = inf;
  for (int i = 1, y; i <= n; i++) {
    cin >> a[i] >> y;
    mn = min(mn, a[i] + y);
  }
  sort(a + 1, a + n + 1);
  LL ans = 0, sum = 0;
  for (int i = 0; i <= n; i++) {
    sum += a[i];
    if (sum > m) break;
    ans = max(ans, i + (m - sum) / mn * 2);
  }
  cout << ans << '\n';
  return 0;
}