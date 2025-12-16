#include <bits/stdc++.h>
#define rep(i, l, r) for (int i (l); i <= (r); ++ i)
#define rrp(i, l, r) for (int i (r); i >= (l); -- i)
#define pii pair <int, int>
#define eb emplace_back
using namespace std;
constexpr int N = 360 + 5, P = 998244353;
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
vector <int> e[N];
int f[N][N][N][2], mx[N], sz[N];
int g[N][N][2];
void dfs (int u) {
  sz[u] = 1;
  rep (i, 0, m) f[u][i][1][0] = 0;
  for (auto v : e[u]) {
    dfs (v);
    memset (g, -63, sizeof g);
    rep (i, 0, m) {
      rrp (j, 0, sz[u]) {
        rrp (x, 0, 1) {
          if (f[u][i][j][x] < 0) continue;
          rrp (k, 0, sz[v]) {
            g[i][j + k][x] = max (g[i][j + k][x], f[u][i][j][x] + f[v][0][k][0]);
            if (! x) g[i][j + k][1] = max (g[i][j + k][1], f[u][i][j][0] + f[v][i + 1][k][0]);
          }
        }
      }
    } sz[u] += sz[v];
    memcpy (f[u], g, sizeof f[u]);
  }
  rep (i, 0, m) {
    rep (j, 0, sz[u]) f[u][i][j][0] = max (f[u][i][j][0], f[u][i][j][1]);
    rrp (j, 1, sz[u]) {
      f[u][i][j - 1][0] = max (f[u][i][j - 1][0], f[u][i][j][0] + i + 1);
    }
  }
}
void solve () {
  n = rd (), m = rd ();
  rep (i, 1, n) e[i].clear ();
  memset (f, -63, sizeof f);
  rep (i, 2, n) {
    e[rd ()].eb (i);
  }
  dfs (1);
  cout << f[1][0][0][0] << endl;
}
int32_t main () {
  freopen ("tree.in", "r", stdin);
  freopen ("tree.out", "w", stdout);
  for (int T (rd ()); T; -- T) solve ();
  cerr << 1.0 * clock () / CLOCKS_PER_SEC << endl;
}