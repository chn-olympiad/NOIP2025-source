#include <bits/stdc++.h>
using namespace std;
const int N = 365;
const int M = 805;
const int inf = 1e9;
void cmx(int &x, int y) {
  if (x < y) x = y;
}
vector<int> e[N];
int n, m, sz[N];
int f[N][N][N], g[N][N][N], gt[N][N];
void dfs(int u) {
  sz[u] = 1;
  g[u][0][0] = 0;
  for (int v : e[u]) {
    dfs(v);
    for (int i = 0; i <= sz[u]; ++i) {
      for (int j = 0; j <= sz[u]; ++j) {
        if (g[u][i][j] < 0) continue;
        for (int x = 0; x <= sz[v]; ++x) {
          for (int y = 0; y <= sz[v]; ++y) {
            if (f[v][x][y] < 0) continue;
            cmx(gt[max(x, i)][y + j], f[v][x][y] + g[u][i][j]);
          }
        }
      }
    }
    sz[u] += sz[v];
    for (int i = 0; i <= sz[u]; ++i) {
      for (int j = 0; j <= sz[u]; ++j) {
        g[u][i][j] = gt[i][j];
        gt[i][j] = -inf;
      }
    }
  }
  for (int i = 0; i <= sz[u]; ++i) {
    for (int j = 0; j <= sz[u]; ++j) {
      cmx(f[u][i][j + 1], g[u][i][j] + i);
      for (int k = 0; k <= j; ++k) {
        cmx(f[u][i + k + 1][j - k], g[u][i][j] + (i + k + 1));
      }
    }
  }
}
  const int MM=8005;
struct MIS2 {
  vector<int> G[MM];
  int dep[MM];
  void dfss(int u){
    for(int v:G[u])dep[v]=dep[u]+1,dfss(v);
  }
  void solve() {
    for(int i=1;i<=n;++i)G[i].clear();
    for(int i=2;i<=n;++i){int x;cin>>x;G[x].push_back(i);}
    dfss(1);int cnt1=0,cnt2=0;
    for(int i=1;i<=n;++i)cnt1+=dep[i]==1,cnt2+=dep[i]==2;
    cout<<3+2*cnt1+cnt2<<'\n';
  }
} M2;
void solve() {
  cin >> n >> m;
  for (int i = 1; i <= n; ++i) {
    e[i].clear();
    sz[i] = 0;
    for (int j = 0; j <= n + 1; ++j) {
      for (int k = 0; k <= n + 1; ++k) {
        f[i][j][k] = g[i][j][k] = gt[j][k] = -inf;
      }
    }
  }
  for (int i = 2; i <= n; ++i) {
    int x;
    cin >> x;
    e[x].push_back(i);
  }
  dfs(1);
  int res = 0;
  for (int i = 0; i <= n; ++i) {
    cmx(res, f[1][i][0]);
  }
  cout << res << '\n';
}
signed main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  ios :: sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  int T;
  cin >> T;
  while (T--) {
    solve();
  }
  return 0;
}