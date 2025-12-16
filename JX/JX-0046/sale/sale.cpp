#include <bits/stdc++.h>

using namespace std;

using i64 = long long;
using pii = pair<int, int>;

void read() {}
template<typename T, typename... U> void read(T &x, U&... arg) {
  x = 0; int f = 1; char ch = getchar();
  while (ch > '9' || ch < '0') { if (ch == '-') f = -1; ch = getchar(); }
  while (ch >= '0' && ch <= '9') x = x * 10 + ch - '0', ch = getchar();
  x *= f; read(arg...);
}

void write() {}
template<typename T> void write(T x) {
  if (x < 0) { putchar('-'); x = -x; }
  if (x > 9) write(x / 10);
  putchar(x % 10 + '0');
}

template<typename T, typename U> void write(T x, U y) {
  write(x); putchar(y);
}

template<typename T> void chkmax(T &x, T y) { x = max(x, y); }
template<typename T> void chkmin(T &x, T y) { x = min(x, y); }

#define rep(i, l, r) for (int i = (l); i <= (r); i++)
#define per(i, r, l) for (int i = (r); i >= (l); i--)
#define adj(g, u, v) for (int _eid = g.head[u], v; v = g.ver[_eid], _eid; _eid = g.Next[_eid])

const int N = 5e3 + 5;
const int mod = 998244353;

struct node { int a, w; double v; } a[N];
int c, t, n, m, b[N];
i64 ans;
i64 f[50][50];

int Pow(int a, int b) {
  int res = 1; 
  for (; b; b >>= 1) {
    if (b & 1) res = (i64)res * a % mod;
    a = (i64)a * a % mod;
  }

  return res;
}

bool cmp(node a, node b) {
  return a.v > b.v;
}

bool check() {
  rep(i, 0, n) rep(j, 0, m) f[i][j] = -1e18;
  f[0][0] = 0;
  rep(i, 1, n) a[i].v = a[i].a * 1.0 / a[i].w;
  sort(a + 1, a + n + 1, cmp);
  i64 ans = 0, res = m;
  rep(i, 1, n) if (res >= a[i].w) res -= a[i].w, ans += a[i].a;

  i64 Max = 0;
  rep(i, 1, n) {
    rep(j, 0, i - 1) {
      rep(k, a[i].w, m) {
        if (f[j][k - a[i].w] != -1e18) chkmax(f[i][k], f[j][k - a[i].w] + a[i].a);
        if (f[i][k] > ans) return 0;
      }
    }
  }

  return 1;
}

void solve1() {
  read(n, m);
  rep(i, 1, n) read(a[i].a), b[i] = a[i].a;
  rep(i, 0, (1 << n) - 1) {
    rep(j, 0, n - 1) {
      if (i >> j & 1) a[j + 1].w = 2;
      else a[j + 1].w = 1;
    }

    ans += check();
    rep(i, 1, n) a[i].a = b[i];
  }
  write(ans, '\n');
  ans = 0;
}

void solve2() {
  read(n, m);
  rep(i, 1, n) read(a[i].a);
  write(Pow(2, n), '\n');
}

int main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  read(c, t);
  if (c >= 1 && c <= 5) {
    while (t--) solve1();
  } if (c == 17 || c == 18) {
    while (t--) solve2();
  } 
  return 0;
}
