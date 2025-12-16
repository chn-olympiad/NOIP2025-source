#include <iostream>
#include <algorithm>
using namespace std;
using ll = long long;

const int N = 1e5 + 5;
ll x[N], y[N];

int main() {
  cin.tie(nullptr)->sync_with_stdio(false);
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);

  int n; ll m;
  cin >> n >> m;
  ll z = 2e10;
  x[2] = x[3] = 2e10;
  for (int i = 1; i <= n; i++) {
    cin >> x[i] >> y[i];
    z = min(z, 0ll + x[i] + y[i]);
  }
  sort(x + 1, x + n + 1);
  ll ans = 0, r1 = 2e10, r2 = 2e10, r3 = 2e10;
  for (int i = 1; i + 3 <= n; i += 2) {
    if (x[i + 2] + x[i + 3] <= min(z - 1, m)) {
      m -= x[i] + x[i + 1];
      ans += 2;
    }
    else {
      r1 = x[i], r2 = x[i + 1], r3 = x[i + 2];
      break;
    }
  }
  if (n <= 3)
    r1 = x[1], r2 = x[2], r3 = x[3];

  ll ans1 = ans, ans2 = -2e10;
  if (m > 0) {
    ll m1 = m, m2 = m;

    ans1 += m1 / z << 1;
    m1 %= z;
    if (m1 >= r1) ans1++;

    if (m2 >= r1 + r2) {
      m2 -= r1 + r2;
      ans2 = ans + 2;
      ans2 += m2 / z << 1;
      m2 %= z;
      ans2 += m2 >= r3;
    }
  }
  cout << max(ans1, ans2);

  return 0;
}
