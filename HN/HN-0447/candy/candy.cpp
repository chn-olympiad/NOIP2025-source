#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int kMaxN = 1e5 + 10;

ll n, m, ans, mx, _m, cnt;

struct Node {
  ll x, y, id;
  bool operator< (const Node &b) const {
    if (x + y == b.x + b.y) {
      return x < b.x;
    }
    return x + y > b.x + b.y;
  }
} a[kMaxN];

int main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  cin >> n >> m, _m = m;
  for (int i = 1; i <= n; ++ i) {
    cin >> a[i].x >> a[i].y;
    a[i].id = i;
  }
  sort(a + 1, a + n + 1);
  ans = _m / (a[n].x + a[n].y) * 2;
  _m -= _m / (a[n].x + a[n].y) * (a[n].x + a[n].y);
  if (_m >= a[n].x) {
    ++ ans;
  }
  mx = max(mx, ans);
  for (int i = 1; i < n; ++ i) {
    if (2 * a[i].x <= a[n].x + a[n].y) {
      ++ cnt, m -= a[i].x, _m = m;
      ans = _m / (a[n].x + a[n].y) * 2;
      ans += cnt;
      _m -= _m / (a[n].x + a[n].y) * (a[n].x + a[n].y);
      if (_m >= a[n].x) {
        ++ ans;
      }
      mx = max(mx, ans);
    }
  }
  cout << mx << '\n';
  return 0;
}
