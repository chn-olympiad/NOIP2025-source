#include <bits/stdc++.h>
using namespace std;
using LL = long long;
#define pb emplace_back
#define sz(a) int((a).size())
#define all(a) (a).begin(), (a).end()

constexpr int N = 8005;
int n, m;
vector<vector<vector<int>>> f;
int s[805];
//mex链剖分
//然后加
//不合法？
//此时是不是调整更优呢！ V 
vector<int> G[N];
void dfs(int u, int d = 1) {
  f[u] = vector<vector<int>>(d + 1, vector<int>(d + 1));
  for (auto v : G[u]) {
    dfs(v, d + 1);
  }
  for (int i = 1; i <= d; ++i) {
    s[i] = 0;
    for (auto v : G[u]) {
      s[i] += f[v][i][1];
    }
  }
  for (int i = 1; i <= d; ++i) {
    for (int j = 1; j <= i; ++j) {
      if (!sz(G[u])) {
        f[u][i][j] = 0;
      }
      for (auto v : G[u]) {
        f[u][i][j] = max(f[u][i][j], f[v][max(i, j + 1)][j + 1] + (s[i] - f[v][i][1]));
      }
      f[u][i][j] += i;
    }
  }
}

void work() {
  cin >> n >> m;
  ++m; 
  for (int i = 2; i <= n; ++i) {
    int f;
    cin >> f;
    G[f].pb(i);
  }
  f = vector<vector<vector<int>>>(n + 1);
  dfs(1);
  cout << f[1][1][1] << '\n';
  for (int i = 1; i <= n; ++i) {
    G[i].clear();
  }
}

signed main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  int test;
  for (cin >> test; test--; ) {
    work();
  }
  return 0;
}

