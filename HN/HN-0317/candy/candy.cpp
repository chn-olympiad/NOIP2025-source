#include <bits/stdc++.h>

using namespace std;
using LL = long long;

const int kMaxN = 1e5 + 5;

struct A { 
  LL x, y;

  bool operator< (const A &a) const {
    return x < a.x;
  }
} a[kMaxN];

LL s[kMaxN], n, m, id = 1;

int main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  ios :: sync_with_stdio(0), cin.tie(0), cout.tie(0);
  cin >> n >> m;
  for (int i = 1; i <= n; i++) {
    cin >> a[i].x >> a[i].y;
    if (a[i].x + a[i].y < a[id].x + a[id].y || a[i].x + a[i].y == a[id].x + a[id].y && a[i].x < a[id].x) {
      id = i;
    }
  }
  A x = a[id];
  for (int i = id; i <= n; i++) {
    a[i] = a[i + 1];
  }
  n--;
  sort(a + 1, a + n + 1);
  for (int i = 1; i <= n; i++) {
    s[i] = s[i - 1] + a[i].x;
  }
  LL ans = 0;
  for (int i = 0; i <= n; i++) {
    LL v = m - s[i], val = v / (x.x + x.y);
    ans = max(ans, i + val * 2 + (v - val * (x.x + x.y) >= x.x));
  }
  cout << ans;
  return 0;
}