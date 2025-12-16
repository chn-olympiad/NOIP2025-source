#include <algorithm>
#include <iostream>
using namespace std;
using ll = long long;
const int maxn = 100010;
int n;
ll xy, m;
ll tmp, sum, res;
struct E {
  ll x, y;
  bool operator < (const E& _) const {
    return x < _.x;
  }
} a[maxn];
int main () {
  freopen ("candy.in", "r", stdin); 
  freopen ("candy.out", "w", stdout); 
  cin.tie (0)->sync_with_stdio (false);
  cin >> n >> m;
  xy = 1000000000;
  for (int i = 1; i <= n; i++) {
    cin >> a[i].x >> a[i].y;
    xy = min (xy, a[i].x + a[i].y);
  }
  sort (a + 1, a + n + 1);
  res = max (res, m / xy * 2);
  for (int i = 1; i <= n; i++) {
    sum += a[i].x;
    res = max (res, (m - sum) / xy * 2 + i);
  }
  cout << res;
  return 0;
}