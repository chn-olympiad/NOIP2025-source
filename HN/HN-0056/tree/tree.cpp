/*
f_{i, j, k}, Subtree i, MEX = j, k Free, Max ans
*/
#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

using namespace std;
using LL = long long;
using PII = pair<int, int>;
constexpr int kN = 360 + 1;
void Max(int &x, int w) { x = max(x, w); }

int T, n, m;
vector<int> e[kN];
int sz[kN], f[kN][kN][kN];
int g[kN][kN];
void Dfs(int x) {
  sz[x] = 1;
  f[x][1][0] = f[x][0][1] = 0;
  for (auto v : e[x]) {
    Dfs(v);
    for (int xj = 0; xj <= sz[x]; xj++)
      for (int vj = 0; vj <= sz[v]; vj++)
        for (int xk = 0; xk <= sz[x] - xj; xk++)
          for (int vk = 0; vk <= sz[v] - vj; vk++) {
            Max(g[max(xj, vj)][xk + vk], f[x][xj][xk] + f[v][vj][vk]);
          }
    sz[x] += sz[v];
    for (int j = 0; j <= sz[x]; j++) {
      for (int k = 0; k <= sz[x] - j; k++)
        f[x][j][k] = g[j][k], g[j][k] = 0;
    }
  }
  for (int j = 0; j <= sz[x]; j++)
    for (int k = 0; k <= sz[x] - j; k++)
      f[x][j][k] += j;
  for (int j = 0; j < sz[x]; j++) {
    for (int k = 1; k <= sz[x] - j; k++)
      Max(f[x][j + 1][k - 1], f[x][j][k] + 1);
  }
}

int main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  for (cin >> T; T--;) {
    cin >> n >> m;
    for (int i = 2, fa; i <= n; i++)
      cin >> fa, e[fa].push_back(i);
    Dfs(1);
    int ans = 0;
    for (int i = 1; i <= n; i++)
      ans = max(f[1][i][0], ans);
    cout << ans << '\n';

    for (int i = 1; i <= n; i++) {
      for (int j = 0; j <= sz[i]; j++)
        for (int k = 0; k <= sz[i] - j; k++)
          f[i][j][k] = 0;
      e[i].clear();
    }
  }
  return 0;
}