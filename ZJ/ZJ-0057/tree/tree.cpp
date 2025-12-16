#include <bits/stdc++.h>
using namespace std;
constexpr int N = 4e3 + 5;
constexpr int inf = 4e8;

int n, m, fa[N], sz[N];
vector<vector<int>> dp[N], f[N];

// int dp[N][N][N], f[N][N][N];
vector<int> G[N];


// vector<int> merge(const vector<int>& a, const vector<int>& b) {
//   vector<int> res;
//   int lst = 0;
//   bool ft = false;
//   for (int i : a) {
//     if (i < 0) break;
//     if (!ft) {
//       ft = true;
//     } else {
//       res.push_back(i - lst);
//     }
//     lst = i;
//   }
//   ft = false;

//   lst = 0;
//   for (int x : b) {
//     if (x < 0) break;
//     if (!ft) {
//       ft = true;
//     } else {
//       res.push_back(x - lst);
//     }
//     lst = x;
//   }
//   sort(res.begin(), res.end(), greater<int>());
//   lst = a[0] + b[0];

//   for (int& x : res) {
//     x += lst, lst = x;
//   }
//   return res;
// }

void dfs(int u) {
  sz[u] = 1;
  for (int v : G[u]) {
    dfs(v);
    sz[u] += sz[v];
  }
  dp[u].resize(sz[u] + 1), f[u].resize(sz[u] + 1);
  for (int i = 0; i <= sz[u]; ++i) {
    dp[u][i].assign(sz[u] + 1, -inf);
    f[u][i].assign(sz[u] + 1, -inf);
  }

  dp[u][0][1] = 0;


  sz[u] = 1;
  for (int v : G[u]) {
    sz[u] += sz[v];
    for (int i = 0; i <= sz[u]; ++i) {
      for (int j = 0; j <= sz[u]; ++j) {
        f[u][i][j] = -inf;
      }
    }
    for (int i = sz[u]; i >= 0; --i) {
      for (int j = sz[v]; j >= 0; --j) {
          // vector<int> res = merge(dp[u][i], dp[v][j]);
          // for (int k = 0; k <= sz[u]; ++k) {
          //   if (k < int(res.size())) {
          //     f[u][max(i, j)][k] = res[k];
          //   } else {
          //     f[u][max(i, j)][k] = 0;
          //   }
          // }
        for (int k = 0; k <= sz[u] - sz[v]; ++k) {
          for (int d = 0; d <= sz[v]; ++d) {
            f[u][max(i, j)][k + d] = max(f[u][max(i, j)][k + d], dp[u][i][k] + dp[v][j][d]);
          }
        }
      } 
    }
    swap(f[u], dp[u]);
  }
  // cerr << u << endl;
  for (int i = 0; i <= sz[u]; ++i) {
    for (int j = 0; j <= sz[u]; ++j) {
      f[u][i][j] = -inf;
    }
  }
  for (int i = sz[u]; i >= 0; --i) {
    for (int j = 0; j <= sz[u]; ++j) {
      for (int d = 0; d <= min(sz[u] - i, j); ++d) {
        f[u][i + d][j - d] = max(dp[u][i][j] + i + d, f[u][i + d][j - d]);
      }
    }
  }
  swap(f[u], dp[u]);

  // for (int j = 0; j <= sz[u]; ++j) {
  //   int pre_max = -inf;
  //   for (int d = 0; d <= sz[u]; ++d) {
  //     pre_max = max(pre_max, dp[u][d][j]);
  //     dp[u][d][j] = pre_max;
  //   }
  // }

  for (int v : G[u]) {
    vector<vector<int>>().swap(f[v]);
    vector<vector<int>>().swap(dp[v]);
  }
}

void solve() {
  cin >> n >> m;
  for (int i = 1; i <= n; ++i) {
    G[i].clear();
  }
  for (int i = 2; i <= n; ++i) {
    cin >> fa[i];
    G[fa[i]].push_back(i);
  }
  dfs(1);
  int ans = 0;
  for (int i = 0; i <= n; ++i) {
    ans = max(ans, dp[1][i][0]);
  }
  cout << ans << endl;
}

int main() {
  assert(freopen("tree.in", "r", stdin));
  assert(freopen("tree.out", "w", stdout));
  cin.tie(nullptr)->sync_with_stdio(false);
  int T;
  cin >> T;
  while (T--) {
    solve();
  }
  return 0;
}