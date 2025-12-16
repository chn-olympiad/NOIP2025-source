#include <bits/stdc++.h>
#define int long long
#define rep(i, l, r) for (int i (l); i <= (r); ++ i)
#define rrp(i, l, r) for (int i (r); i >= (l); -- i)
#define pii pair <int, int>
#define eb emplace_back
using namespace std;
constexpr int N = 5e4 + 5, P = 998244353;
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
int n, a[N];
int f[N][17];
int qry (int l, int r) {
  int k = __lg (r - l + 1);
  return min (f[l][k], f[r - (1 << k) + 1][k]);
}
int q[N], tail, head;
int32_t main () {
  freopen ("query.in", "r", stdin);
  freopen ("query.out", "w", stdout);
  n = rd ();
  rep (i, 1, n) a[i] = rd (), a[i] += a[i - 1];
  rep (i, 0, n) f[i][0] = a[i];
  rep (j, 1, 16) {
    rep (i, 0, n - (1 << j) + 1) {
      f[i][j] = min (f[i][j - 1], f[i + (1 << j - 1)][j - 1]);
    }
  }
  for (int Q (rd ()); Q; -- Q) {
    int L (rd ()), R (rd ());
    int ans (0);
    if (L == R) {
      tail = 0, head = 1;
      rep (i, 1, n) {
        if (i + R - 1 <= n) {
          while (tail >= head && a[q[tail] + R - 1] - a[q[tail] - 1] <= a[i + R - 1] - a[i - 1]) -- tail;
          q[++ tail] = i;
        }
        while (tail >= head && q[head] + R - 1 < i) ++ head;
        ans ^= i * (a[q[head] + R - 1] - a[q[head] - 1]);
      }
      printf ("%llu\n", ans);
      continue;
    }
    rep (i, 1, n) {
      int ret = - 1e10;
      rep (j, i, n) {
        int l = j - R + 1, r = j - L + 1;
        if (l > i) break;
        r = min (r, i);
        l = max (l, 1ll);
        if (r < l) continue;
        ret = max (ret, a[j] - qry (l - 1, r - 1));
      }
      ans ^= i * ret;
    }
    printf ("%llu\n", ans);
  }
}