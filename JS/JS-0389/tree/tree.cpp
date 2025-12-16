#include <bits/stdc++.h>
#define F(i, a, b) for (int i = (a); i <= (b); ++i)
#define dF(i, a, b) for (int i = (a); i >= (b); --i)
using namespace std;
using i64 = long long;
using i128 = __int128;
using u32 = unsigned int;
using u64 = unsigned long long;
using vec = vector<int>;
using arr = array<i64, 2>;
const int N = 4e3 + 5;
const i64 inf = 1e18;

int n, m; vec e[N];

int siz[N], len[N];
i64 f[N][N], g[N][2], h[N][2];
void chk(i64 &x, i64 y) { x = max(x, y); }
void Dfs(int u) {
  F(i, 0, n) F(j, 0, 1) g[i][j] = -inf;
  siz[u] = g[0][0] = g[0][1] = 0;
  for (int v : e[u]) {
    Dfs(v), len[u] = max(len[u], len[v] + 1);
    F(i, 0, siz[u] + siz[v]) F(j, 0, 1) h[i][j] = -inf;
    F(i, 0, siz[u]) F(j, 0, siz[v])
      chk(h[i + j][0], g[i][0] + f[v][j]),
      chk(h[i + j][1], g[i][1] + f[v][j] + j);
    F(i, 0, siz[u] + siz[v]) F(j, 0, 1) g[i][j] = h[i][j];
    siz[u] += siz[v];
  }
  f[u][0] += len[u] + 1;
  F(i, 0, siz[u]) chk(f[u][i + 1], g[i][1] + 1);
  F(i, 1, siz[u] + 1) chk(f[u][0], f[u][i]);
  ++siz[u];
}

void mian() {
  cin >> n >> m;
  F(u, 2, n) { int v; cin >> v, e[v].push_back(u); }
  F(u, 1, n) F(i, 0, n) f[u][i] = -inf;
  Dfs(1), cout << f[1][0] << "\n";
  F(u, 1, n) {
    cout << u << ": ";
    F(i, 0, n) cout << f[u][i] << " ";
    cout << "\n";
  }
  F(i, 1, n) e[i].clear(), len[i] = 0;
}

int main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  int _; cin >> _; while (_--) mian();
  return 0;
}