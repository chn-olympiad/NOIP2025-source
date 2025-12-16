#include <bits/stdc++.h>
#define int long long
#define rep(i, l, r) for (int i (l); i <= (r); ++ i)
#define rrp(i, l, r) for (int i (r); i >= (l); -- i)
#define pii pair <int, int>
#define eb emplace_back
using namespace std;
constexpr int N = 5e5 + 5, P = 998244353;
inline int rd () {
  int x (0), f (1);
  char ch = getchar ();
  while (! isdigit (ch)) {
    if (ch == '-') f = -1;
    ch = getchar ();
  }
  while (isdigit (ch)) {
    x = (x << 1) + (x << 3) + (ch ^ 48);
    ch = getchar ();
  } return x * f;
}
int qpow (int x, int y) {
  int ret (1);
  for (; y; y >>= 1, x = x * x % P) if (y & 1) ret = ret * x % P;
  return ret;
}
int n, m;
int x[N], y[N];
int32_t main () {
  freopen ("candy.in", "r", stdin);
  freopen ("candy.out", "w", stdout);
  n = rd (), m = rd ();
  int mn = 2e9;
  rep (i, 1, n) {
    x[i] = rd (), y[i] = rd ();
    y[i] += x[i];
    mn = min (mn, y[i]);
  } sort (x + 1, x + n + 1);
  int ans (m / mn * 2), sum (0);
  rep (i, 1, n) {
    sum += x[i];
    if (sum > m) break;
    ans = max (ans, i + (m - sum) / mn * 2);
  } cout << ans;
}