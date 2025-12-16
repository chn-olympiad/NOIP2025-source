#include <bits/stdc++.h>
#define endl '\n'
using i32 = int;
using i64 = long long;
using f64 = double;
using p32 = std::pair<i32, i32>;
void solve();
int main() {
  std::cin.tie(0)->sync_with_stdio(false);
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  i32 T = 1;
  // std::cin >> T;
  while (T--) solve();
}
void solve() {
  i32 n;
  i64 m, ans = 0;
  std::cin >> n >> m;
  std::vector<i64> x(n + 2, 0), y(n + 2, 0);
  std::vector<i64> a(n + 2, 0);
  for (i32 i = 1; i <= n; i++) std::cin >> x[i] >> y[i];
  for (i32 i = 1; i <= n; i++) a[i] = x[i] + y[i];
  std::sort(a.begin() + 1, a.begin() + n + 1);
  std::sort(x.begin() + 1, x.begin() + n + 1);
  for (i32 i = 1; i <= n; i++) x[i] += x[i - 1];
  for (i32 i = 0; i <= n; i++) {
    ans = std::max(ans, i + (m - x[i]) / a[1] * 2);
  }
  std::cout << ans << endl;
}
