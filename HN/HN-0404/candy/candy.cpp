#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using pii = pair<int, int>;

const int kMaxN = 1e6 + 5;

struct node {
  ll a, b, c;
  bool operator < (const node &x) const {
    if (a != x.a)
      return a > x.a;
    if (b != x.b)
      return b > x.b;
    return c > x.c;
  }
};

ll n, m, x[kMaxN], y[kMaxN], ans, now;
priority_queue<node> q;

int main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  cin >> n >> m;
  ll mn = 1e18;
  for (int i = 1; i <= n; i++) {
    cin >> x[i] >> y[i];
    mn = min(mn, x[i] + y[i]);
  }
  ll tmp = m / mn;
  m -= tmp * mn;
  ans = now = tmp * 2;
  sort(x + 1, x + n + 1);
  for (int i = 1; i <= n; i++) {
    m -= x[i];
    if (m < 0) {
      if (tmp) {
        m += mn;
        tmp--, now--;
        ans = max(ans, now);
      } else 
        break;
    } else {
      now++;
      ans = max(ans, now);
    }
  }
  cout << ans << '\n';
  return 0;
}
// cute zrr let me ac plz
// cute cute zrr