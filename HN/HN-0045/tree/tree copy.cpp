#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 8005;

int fa[N];
vector<int> g[N];
int dep[N], mxdep[N], sz[N];
int dp[N][N], dp2[N][N], maxdp[N];
int w[N];
set<int> sb[N];
int n, m;

void dfs(int u) {
  mxdep[u] = dep[u];
  sz[u] = 1;
  for (int v : g[u]) {
    dep[v] = dep[u] + 1;
    dfs(v);
    sz[u] += sz[v];
    mxdep[u] = max(mxdep[u], mxdep[v]);
  }
  if (mxdep[u] == dep[u]) {
    return;
  }
  if (mxdep[u] == dep[u] + 1) {
    dp[u][sz[u] - 1] = maxdp[u] = sz[u] + 1;
    return;
  }
  sort(g[u].begin(), g[u].end(), [](const int x, const int y) {return sz[x] > sz[y]; });
  dp[u][0] = 0;
  int sumsz = 0;
  for (int v : g[u]) {
    sumsz += sz[v];
    for (int i = sumsz; ~i; i--) {
      dp2[u][i] = -1145141919810114514;
    }
    for (int i = sumsz; ~i; i--) {
      dp2[u][i + sz[v]] = max(dp2[u][i + sz[v]], dp[u][i]);
      dp2[u][i] = max(dp2[u][i], dp[u][i] + maxdp[v]);
      for (int j = 0; j <= i; j++) {
        dp2[u][i] = max(dp2[u][i], dp[u][j] + dp[v][i - 1]);
      }
    }
    for (int i = sumsz; ~i; i--) {
      dp[u][i] = dp2[u][i];
    }
    // for (int j = 0; j <= sz[u]; j++) {
    //   cout << j << ' ' << dp[u][j] << "  ";
    // }
  }
  for (int i = 1; i <= sz[u]; i++) {
    if (dp[u][i] >= 0) {
      dp[u][i] += i + 1;
    }
    maxdp[u] = max(maxdp[u], dp[u][i]);
  }
}

vector<int> p;
int ans = 0;

// void dfs3(int u) {
//   sb[u].clear();
//   sb[u].insert(w[u]);
//   for (int v : g[u]) {
//     dfs3(v);
//     for (int i : sb[v]) {
//       sb[u].insert(i);
//     }
//   }
//   int mex = 0;
//   for (int i : sb[u]) {
//     if (mex == i) {
//       mex++;
//     } else {
//       ans += mex;
//       return;
//     }
//   }
// }

// void dfs2(int x) {
//   if (x == p.size()) {
//     ans = 0;
//     for (int i = n - 1; i; i--) {
//       if (g[i].size()) {
//         w[i] = 0;
//         for (int j : g[i]) {
//           w[i] = max(w[i], w[j] + 1);
//         }
//       }
//     }
//     dfs3(1);
//     if (ans >= 200) {
//       cout << ans << ' ';
//     }
//     return;
//   }
//   for (int i = 0; i < 6; i++) {
//     w[p[x]] = i;
//     if (x <= 0) {
//       cout << x << ' ' << i << '\n';
//     }
//     dfs2(x + 1);
//   }
// }

void solve() {
  cin >> n >> m;
  for (int i = 1; i <= n; i++) {
    for (int j = 0; j <= n; j++) {
      dp[i][j] = -1145141919810114514;
    }
    maxdp[i] = -1145141919810114514;
  }
  for (int i = 1; i <= n; i++) {
    g[i].clear();
  }
  for (int i = 2; i <= n; i++) {
    cin >> fa[i];
    g[fa[i]].push_back(i);
  }
  dfs(1);
  // for (int i = 1; i <= n; i++) {
  //   cout << i << "  ";
  //   for (int j = 0; j <= n; j++) {
  //     if (dp[i][j] > 0) {
  //       cout << j << ' ' << dp[i][j] << "  ";
  //     }
  //   }
  //   cout << maxdp[i] << '\n';
  // }
  int ans = 0;
  for (int i = 0; i < sz[1]; i++) {
    ans = max(ans, dp[1][i]);
  }
  cout << ans << '\n';
}

signed main() {
  int t;
  cin >> t;
  while (t--) {
    solve();
  }
}

// Wrong Answer on pretest 3 01:45