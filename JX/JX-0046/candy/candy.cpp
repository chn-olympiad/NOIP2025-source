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

const int N = 1e5 + 5;

int n, x[N], y[N], b[N], vis[N][2];
priority_queue<int, vector<int>, greater<int>> que;
i64 m, Min = 1e18, ans;

int main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  read(n, m);
  rep(i, 1, n) read(x[i], y[i]), chkmin(Min, (i64)x[i] + y[i]);
  rep(i, 1, n) que.push(x[i]);
  i64 cnt = 0;
  chkmax(ans, m / Min * 2);
  while (que.size()) {
    int x = que.top();
    que.pop();
    if (m < x) break;
    m -= x; cnt++;
    chkmax(ans, cnt + m / Min * 2);
  }

  write(ans);
  return 0;
}
