#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 100005;

struct Candy {
  int x, y;
} a[N];

signed main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  int n, m, ans = 0, minv = 1145141919810;
  cin >> n >> m;
  for (int i = 1; i <= n; i++) {
    cin >> a[i].x >> a[i].y;
    minv = min(minv, a[i].x + a[i].y);
  }
  sort(a + 1, a + n + 1, [](const Candy &x, const Candy &y) {return x.x < y.x; });
  ans = m / minv * 2;
  for (int i = 1; i <= n; i++) {
    if (m >= a[i].x) {
      m -= a[i].x;
      ans = max(ans, i + m / minv * 2);
    }
  }
  cout << ans;
}
