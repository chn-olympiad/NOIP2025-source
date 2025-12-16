#include <bits/stdc++.h>

using namespace std;

const int MAXN = 8008, N = 365, INF = 1e8;

vector<int> g[MAXN];
int T, n, m, sz[MAXN], fa[MAXN], dp[N][N][N], pre[N][N][N], f[N][N];

void Max(int &u, int x) {
  u = max(u, x);
}

void Pre(int x) {
  for (int c = 0; c <= sz[x]; c++) {
    pre[x][c][0] = dp[x][c][0];
    for (int i = 1; i <= sz[x]; i++) {
      pre[x][c][i] = max(pre[x][c][i - 1], dp[x][c][i]);
    }
  }
}

void dfs(int x) {
  sz[x] = 0;
  fill(dp[x][0], dp[x][m] + n + 1, -INF);
  fill(pre[x][1], pre[x][m] + n + 1, -INF);
  dp[x][0][0] = 0;
  for (auto y : g[x]) {
    dfs(y);
    int tc = min(sz[x], m);
    for (int i = 0; i <= sz[x]; i++) {
      for (int j = 0; j <= sz[x]; j++)
        f[i][j] = dp[x][i][j];
    }
    for (int cx = 0; cx <= sz[x]; cx++) {
      for (int cy = 0; cy <= sz[y]; cy++) {
        for (int i = 0; i <= sz[x]; i++) {
          Max(dp[x][cx + cy][i], f[cx][i] + pre[y][cy][min(i, sz[y])]);
        }
        for (int i = 0; i <= sz[y]; i++) {
          Max(dp[x][cx + cy][i], pre[x][cx][min(i, sz[x])] + dp[y][cy][i]);
        }
      }
    }
    sz[x] += sz[y], Pre(x);
  }
  //cout << dp[x][2] << ' ';
  for (int c = sz[x]; c >= 0; c--) {
    for (int i = sz[x]; i >= 0; i--) {
      Max(dp[x][c + 1][i], dp[x][c][i]);
      Max(dp[x][c][i + 1], dp[x][c][i]);
    }
  }
  sz[x]++;
  for (int i = 0; i <= sz[x]; i++) {
    for (int j = i + 1; j <= sz[x]; j++) {
      for (int k = 0; k <= sz[x] - j; k++) {
        Max(dp[x][i][k + j - i], dp[x][j][k]);
      }
    }
  }
  //cout << "x: " << x << ' ';
  //if (x == 2) cout << dp[x][0][3] + 3 << ' ';
  for (int c = 0; c <= sz[x]; c++)
  for (int i = 1; i <= sz[x]; i++) {
    dp[x][c][i] += i;
    //cout << dp[x][i] << ' ';
  }
  //cout << '\n';
  Pre(x);
}

void Solve() {
  cin >> n >> m;
  if (m <= 360) m = n - 1;
  for (int i = 2; i <= n; i++) {
    cin >> fa[i], g[fa[i]].push_back(i);
  }
  dfs(1);
  cout << pre[1][0][n] << '\n';
  for (int i = 1; i <= n; i++) {
    g[i].clear();
  }
}

int main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  for (cin >> T; T--; ) {
    Solve();
  }
  return 0;
}

/*
g++ tree.cpp -o tree -std=c++14 -O2 -Wall -Wextra && ./tree < tree1.in
g++ t.cpp -o t -std=c++14 -O2 -Wall -Wextra && ./t < tree1.in
*/
