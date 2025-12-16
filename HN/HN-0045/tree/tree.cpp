#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 8005;

int fa[N];
vector<int> g[N];
int dep[N], mxdep[N], sz[N];
int dp[N][N], maxdp[N];

void dfs(int u) {
  mxdep[u] = dep[u];
  sz[u] = 1;
  for (int v : g[u]) {
    dep[v] = dep[u] + 1;
    dfs(v);
    sz[u] += sz[v];
    mxdep[u] = max(mxdep[u], mxdep[v]);
  }
  if (mxdep[u] == dep[u] + 1) {
    dp[u][sz[u] - 1] = maxdp[u] = sz[u] + 1;
    return;
  }
  sort(g[u].begin(), g[u].end(), [](const int x, const int y) {return dp[x][sz[x] - 1] > dp[y][sz[y] - 1]; });
  for (int i = 1; i <= sz[u]; i++) {
    dp[u][i] = -1145141919810114514;
  }
  for (int v : g[u]) {
    for (int i = sz[u]; ~i; i--) {
      dp[u][i + sz[v]] = max(dp[u][i + sz[v]], dp[u][i]);
      dp[u][i] = max(dp[u][i], dp[u][i] + maxdp[v]);
    }
    dp[u][sz[v]] = max(dp[u][sz[v]], dp[v][sz[v] - 1]);
  }
  for (int i = 1; i <= sz[u]; i++) {
    if (dp[u][i] >= 0) {
      dp[u][i] += i + 1;
    }
    maxdp[u] = max(maxdp[u], dp[u][i]);
  }
}

void solve() {
  int n, m;
  for (int i = 1; i <= n; i++) {
    for (int j = 0; j <= n; j++) {
      dp[i][j] = 0;
    }
    maxdp[i] = 0;
  }
  cin >> n >> m;
  for (int i = 1; i <= n; i++) {
    g[i].clear();
  }
  for (int i = 2; i <= n; i++) {
    cin >> fa[i];
    g[fa[i]].push_back(i);
  }
  dfs(1);
  // for (int i = 1; i <= n; i++) {
  //   for (int j = 0; j <= n; j++) {
  //     if (dp[i][j] >= 0) {
  //       cout << i << ' ' << j << ' ' << dp[i][j] << '\n';
  //     }
  //   }
  // }
  int ans = 0;
  for (int i = 0; i < sz[1]; i++) {
    ans = max(ans, dp[1][i]);
  }
  cout << ans << '\n';
}

signed main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  int t;
  cin >> t;
  while (t--) {
    solve();
  }
}
