#include <bits/stdc++.h>
#define int long long
#define rep(i, l, r) for (int i (l); i <= (r); ++ i)
#define rrp(i, l, r) for (int i (r); i >= (l); -- i)
#define pii pair <int, int>
#define eb emplace_back
using namespace std;
constexpr int N = 5000 + 5, P = 998244353;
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
int a[N], id[N], w[N];
int f[N];
int C[N][N];
void add (int &x, int y) {
  x += y;
  if (x >= P) x -= P;
}
int pw[N];
void solve () {
  n = rd (), m = rd ();
  rep (i, 1, n) a[i] = rd ();
  sort (a + 1, a + n + 1, greater <int> ());
  if (m == 2) {
    pw[0] = 1;
    int ans (qpow (2, n));
    rep (i, 1, n) pw[i] = pw[i - 1] * 2 % P; 
    rep (i, 2, n) {
      rep (j, i + 1, n) {
        if (a[i] * 2 > a[1]) {
          if (a[i] + a[j] < a[1]) {
            add (ans, P - pw[n - j]);
          }
        }
      }
      if (a[i] * 2 > a[1])
      add (ans, P - 1);
    } printf ("%lld\n", ans); return ;
  }
  if ((m == n * 2 - 1) && n > 10) {
    printf ("%lld\n", qpow (2, n));
    return ;
  }
  if ((a[n] > 5e8 || a[n] == a[1]) && n > 10) {
    int ans (1);
    a[n + 1] = 0;
    int cnt (0);
    rep (i, 1, n) {
      ++ cnt;
      if (a[i] != a[i + 1]) {
        rep (j, 1, i) {
          rep (k, 1, cnt) {
            if (k > j) continue;
            int now (C[i - cnt][j - k] * C[cnt][k] % P);
            if ((m ^ j) & 1) {
              if (j >= m) add (ans, now);
              else {
                int t = i - cnt - j + k;
                if (t * 2 <= m - j) add (ans, now);
              }
            } else add (ans, now);
          }
        } cnt = 0;
      }
    } printf ("%lld\n", ans); return ;
  }
  int k ((1 << n) - 1), cnt (0);
  rep (s, 0, k) {
    rep (i, 1, n) id[i] = i, w[i] = 1 + (s >> (i - 1) & 1);
    sort (id + 1, id + n + 1, [&] (int x, int y) {
      int vx = a[x], vy = a[y];
      if (w[x] == 1) vx <<= 1;
      if (w[y] == 1) vy <<= 1;
      return vx != vy ? vx > vy : a[x] > a[y];
    });
    rep (i, 0, m) f[i] = 0;
    rep (i, 1, n) {
      rrp (j, w[i], m) f[j] = max (f[j], f[j - w[i]] + a[i]);
    }
    int sum (0), now (m);
    rep (i, 1, n) {
      if (now >= w[id[i]]) {
        now -= w[id[i]];
        sum += a[id[i]];
      }
    } 
    if (sum == f[m]) ++ cnt;
  }
  printf ("%lld\n", cnt);
}
int32_t main () {
  freopen ("sale.in", "r", stdin);
  freopen ("sale.out", "w", stdout);
  rd ();
  rep (i, 0, N - 1) {
    C[i][0] = 1;
    rep (j, 1, i) {
      C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % P;
    }
  }
  for (int T (rd ()); T; -- T) solve ();
}