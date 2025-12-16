#include <bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr int N = 365;
int n, m;
int fa[N];
vector<int> tr[N];
int f[N][N], tmp[N][N], g[N][N][N], siz[N];
bool ckmax(int &x, int y) {
  return x < y ? x = y, true : false;
}
void dfs(int x) {
  siz[x] = 1;
  memset(g[x], -0x3f, sizeof g[x]);
  g[x][0][0] = 0;
  for (auto v : tr[x]) {
    dfs(v);
    memset(tmp, -0x3f, sizeof tmp);
    for (int i = 0; i <= siz[x]; i++) {
      for (int j = 0; j <= siz[x]; j++) {
        for (int k = 0; k <= siz[v]; k++) ckmax(tmp[max(i, k)][j], g[x][i][j] + f[v][k]);
        if (j + siz[v] <= n) ckmax(tmp[i][j + siz[v]], g[x][i][j]);
      }
    }
    siz[x] += siz[v];
    for (int i = 0; i <= siz[x]; i++) {
      for (int j = 0; j <= siz[x]; j++) g[x][i][j] = tmp[i][j];
    }
  }
  memset(f[x], -0x3f, sizeof f[x]);
  for (int i = 0; i <= siz[x]; i++) for (int j = 0; j <= siz[x]; j++) {
    ckmax(f[x][i + j + 1], g[x][i][j] + (i + j + 1));
  }
  f[x][0] = 0;
}
void solve() {
  cin >> n >> m;
  for (int i = 1; i <= n; i++) tr[i].clear();
  for (int i = 2; i <= n; i++) cin >> fa[i], tr[fa[i]].push_back(i);
  dfs(1);
  int ans = 0;
  for (int i = 0; i <= n; i++) ckmax(ans, f[1][i]);
  cout << ans << '\n';
}
int main() {
  ios::sync_with_stdio(false);
  cin.tie(0);
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  int t;
  cin >> t;
  while (t--) {
    solve();
  }
  return 0;
}