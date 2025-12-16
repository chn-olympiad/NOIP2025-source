#include <bits/stdc++.h>

using namespace std;

using i64 = long long;
using pii = pair<int, int>;
using u64 = unsigned long long;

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

const int N = 5e4 + 5;

int n, a[N], q;
i64 sum[N];

int main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  read(n);
  rep(i, 1, n) read(a[i]);
  rep(i, 1, n) sum[i] = sum[i - 1] + a[i];
  read(q);
  while (q--) {
    int L, R; read(L, R);
    u64 xs = 0;

    rep(i, 1, n) {
      i64 ans = -1e18;
      rep(l, 1, n) rep(r, l, n) {
        if (l <= i && i <= r && r - l + 1 >= L && r - l + 1 <= R) {
          i64 res = 0;
          chkmax(ans, sum[r] - sum[l - 1]);
        }
      }
      xs ^= (u64)i * ans;
    }

    write(xs, '\n');
  }
  return 0;
}
