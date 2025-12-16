#include <bits/stdc++.h>

using namespace std;
using i64 = long long;

constexpr int N = 1e5 + 3;
i64 n, m, two[N];
struct candy {
  i64 x, y;
} a[N];
int vis[N], res[N];

int main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);

  cin.tie(nullptr) -> sync_with_stdio(false);
  cin >> n >> m;
  for (int i = 1; i <= n; i ++)
    cin >> a[i].x >> a[i].y;
  
  sort (a + 1, a + n + 1, [](candy &l, candy &r) {
    return l.x < r.x;
  });

  i64 best = 1e18, pos = -1;
  for (int i = 1; i <= n; i ++) {
    if (best >= a[i].x + a[i].y) {
      best = a[i].x + a[i].y;
      pos = i;
    }
  }

  // cout << a[pos].x << ' ' << a[pos].y << '\n' << '\n';

  i64 sum = 0, cnt = 0;
  for (int i = 1; i <= n; i ++) {
    vis[i] = true;
    if (best >= a[i].x * 2) {
      if (m < a[i].x) break;
      m -= a[i].x;
      sum += a[i].x;
      cnt ++;
    }
    else break;
    // cout << a[i].x << ' ' << a[i].y << '\n';
  }

  // cout << m << '\n';
  
  for (int i = 1; i <= n; i ++) {
    if (vis[i]) res[i] = a[i].y;
    else res[i] = a[i].x;
  }

  sort (res + 1, res + n + 1);

  cnt += m / best * 2;
  m %= best;

  int j = 1;
  while (m >= res[j]) {
    cnt ++;
    m -= res[j];
  }

  cout << cnt << '\n';
  return 0;
}