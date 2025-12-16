#include <bits/stdc++.h>
#define file_in(x) (freopen(#x".in", "r", stdin))
#define file_out(x) (freopen(#x".out", "w", stdout))
#define ll long long
#define vi vector
#define pb push_back
#define pr pair <int, int>
#define mk make_pair
#define fi first
#define se second

using namespace std;

char _c; bool _f; template <class T> void IN(T & x) {
  _f = x = 0; while (_c = getchar(), !isdigit(_c)) {if (_c == '-') _f = 1;}
  while (isdigit(_c)) {x = x * 10 + _c - '0', _c = getchar();} if (_f) x = -x;
}
template <class T> void _write(T x) {
  if (x < 0) return putchar('-'), _write(-x);
  if (x > 9) _write(x / 10);
  putchar('0' + (x % 10));
}
template <class T> void write(T x) {_write(x), putchar('\n');}
template <class T> void write_s(T x) {_write(x), putchar(' ');}
template <class first, class... rest> void write(first fir, rest... res) {
  write_s(fir), write(res...);
}
#define debug(...) (_debug(#__VA_ARGS__, __VA_ARGS__))
template <class T> void _debug(const char * format, T x) {
  cerr << format << " = " << x << endl;
}
template <class first, class... rest>
void _debug(const char * format, first fir, rest... res) {
  while (*format != ',') cerr << *format++;
  cerr << " = " << fir << ",", _debug(format + 1, res...);
}

bool START;

const int N = 405, inf = 1e9;

int t_c, n, m, fa[N], f[N][N][N], sz[N];
int g[N], h[N], t[N][N];
vi <int> G[N];

bool END;

void trans(int x, int y, int szx, int szy) {
  for (int i = 0; i <= szx + szy; ++i)
    for (int j = 0; j <= szx + szy; ++j)
      t[i][j] = -inf;
  for (int i = 0; i <= szx; ++i)
    for (int j = 0; j <= szy; ++j) {
      for (int k = 0; k <= szx; ++k) {
	g[k] = f[x][k][i];
	if (k) g[k] = max(g[k - 1], g[k]);
      }
      for (int k = 0; k <= szy; ++k) {
	h[k] = f[y][k][j];
	if (k) h[k] = max(h[k - 1], h[k]);
      }
      for (int k = 0; k <= max(szx, szy); ++k) {
	if (szx >= k) t[k][i + j] = max(t[k][i + j], f[x][k][i] + h[min(szy, k)]);
	if (szy >= k) t[k][i + j] = max(t[k][i + j], f[y][k][j] + g[min(szx, k)]);
      }
    }
  for (int i = 0; i <= szx + szy; ++i)
    for (int j = 0; j <= szx + szy; ++j)
      f[x][i][j] = t[i][j];
}

void dfs(int x) {
  sz[x] = 1;
  for (auto y : G[x]) dfs(y), sz[x] += sz[y];
  for (int j = 0; j <= 1; ++j)
    for (int k = 0; k <= 1; ++k)
      f[x][j][k] = -inf;
  f[x][0][0] = 0;
  int S = 1;
  for (auto y : G[x])
    trans(x, y, S, sz[y]), S += sz[y];
  for (int j = 1; j <= S; ++j)
    for (int k = 1; k <= S; ++k)
      f[x][j][k] = max(f[x][j][k], f[x][j - 1][k - 1]);
  for (int j = 0; j <= S; ++j)
    for (int k = 0; k <= S; ++k)
      if (f[x][j][k] != -inf) f[x][j][k] += j;
}

signed main() {
  file_in(tree), file_out(tree);
  IN(t_c);
  while (t_c--) {
    IN(n), IN(m);
    for (int i = 1; i <= n; ++i) G[i].clear();
    for (int i = 2; i <= n; ++i) IN(fa[i]), G[fa[i]].pb(i);
    dfs(1);
    int ans = 0;
    for (int i = 0; i <= n; ++i)
      for (int j = 0; j <= n; ++j)
	ans = max(ans, f[1][i][j]);
    write(ans);
  }
  return 0;
}
