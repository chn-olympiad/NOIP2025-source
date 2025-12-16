// BLuemoon_
#include <bits/stdc++.h>

using namespace std;
using LL = long long;

const int kMaxN = 2e5 + 5;

struct P {
  LL x, y;
  bool operator<(const P &o) const { return (x + y != o.x + o.y) ? (x + y < o.x + o.y) : x < o.x; }
} a[kMaxN];

LL n, m, ans, f[kMaxN];
priority_queue<pair<LL, int>, vector<pair<LL, int> >, greater<pair<LL, int> > > q;

int main() {
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  freopen("candy.in", "r", stdin), freopen("candy.out", "w", stdout);
  cin >> n >> m;
  for (int i = 1; i <= n; i++) {
    cin >> a[i].x >> a[i].y;
  }
  sort(a + 1, a + n + 1);
  for (int i = 2; i <= n; i++) {
    f[i - 1] = a[i].x;
  }
  sort(f + 1, f + n);
  for (LL i = 0, cnt = 0; i < n; i++) {
    cnt += f[i];
    if (cnt > m) {
      break;
    }
    LL x = m - cnt, p = x / (a[1].x + a[1].y), q = x % (a[1].x + a[1].y);
    ans = max(ans, i + 2 * p + (q >= a[1].x));
  }
  cout << ans << '\n';
  return 0;
}
/*
g++ candy.cpp -O2 -std=c++14 -static -o candy && ./candy
*/