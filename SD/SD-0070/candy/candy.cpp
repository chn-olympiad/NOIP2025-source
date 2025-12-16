#include <algorithm>
#include <cstdint>
#include <cstdio>
#include <iostream>
using namespace std;
using i64 = int64_t;
const int N = 1e5 + 5;
const i64 INF = 0x3f3f3f3f3f3f3f3f;
int n, m;
i64 x[N], y[N], mn = INF, sum, ans;
int main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> m;
  for (int i = 1; i <= n; i++) {
    cin >> x[i] >> y[i];
    mn = min(mn, x[i] + y[i]);
  }
  sort(x + 1, x + n + 1);
  ans = m / mn * 2;
  for (int i = 1; i <= n; i++) {
    sum += x[i];
    if (m < sum)
      break;
    ans = max(ans, (m - sum) / mn * 2 + i);
  }
  cout << ans;
}