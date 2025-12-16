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

const int N = 8e3 + 5;

struct Graph {
  int head[N], ver[N << 1], Next[N << 1], tot = 1;

  void add(int u, int v) {
    Next[++tot] = head[u];
    ver[head[u] = tot] = v;
  }

  void clear() {
    memset(head, 0, sizeof(head));
    tot = 1;
    memset(ver, 0, sizeof(ver));
    memset(Next, 0, sizeof(Next));
  }
} tr;

int t, n, m;
int dep[N], sz[N];
int cd[N];
int ans;

void dfs(int u, int _f) {
  dep[u] = dep[_f] + 1, sz[u] = 1;
  if (u == 1) dep[u] = 0; 
  adj(tr, u, v) if (v != _f) {
    dfs(v, u); sz[u] += sz[v];
  }

  chkmax(cd[dep[u]], sz[u]);
}

void solve() {
  tr.clear();
  memset(cd, 0, sizeof(cd));
  read(n, m);
  rep(i, 1, n - 1) {
    int p; read(p);
    tr.add(p, i + 1);
  }

  dfs(1, 0); ans = 0;
  rep(i, 0, m) ans += cd[i];
  write(ans, '\n');
}

int main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  read(t);
  while (t--) solve();
  return 0;
}
