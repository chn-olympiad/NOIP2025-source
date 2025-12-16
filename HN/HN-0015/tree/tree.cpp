#include <iostream>
#include <vector> 

using namespace std;

void file () {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
}

const int kN = 8e3 + 5; 
const int inf = 1e9;

void chkmax (int &x, int y) { x = max(x, y); }

int n, m; 
int fa[kN];
vector<int> e[kN];
int siz[kN];

namespace solveA {
  const int tN = 360 + 5; 

  int f[tN][tN][tN];

  void dfs (int u) {
    siz[u] = 1; 
    f[u][0][0] = 0; 
    f[u][0][1] = f[u][1][0] = f[u][1][1] = -inf;
    for (auto v : e[u]) {
      dfs(v);
      for (int i = 0; i <= siz[u] + siz[v]; ++i) {
        for (int j = siz[u] + 1; j <= siz[u] + siz[v]; ++j) {
          f[u][i][j] = f[u][j][i] = -inf;
        }
      }
      for (int i = siz[u]; ~i; --i) {
        for (int j = siz[u]; ~j; --j) {
          int lst = f[u][i][j];
          for (int k = siz[v]; ~k; --k) {
            for (int l = siz[v]; ~l; --l) {
              chkmax(f[u][max(i, k)][j + l], lst + f[v][k][l]);
            } 
          }
        }
      }
      siz[u] += siz[v];
    }
    for (int i = 0; i <= siz[u]; ++i) {
      for (int j = 1; j <= siz[u]; ++j) {
        chkmax(f[u][i + 1][j - 1], f[u][i][j]);
      }
    }
    for (int i = siz[u]; ~i; --i) {
      for (int j = siz[u]; ~j; --j) {
        chkmax(f[u][i + 1][j], f[u][i][j] + i + 1);
        chkmax(f[u][i][j + 1], f[u][i][j] + i);
      }
    }
  }

  void main () {
    dfs(1);
    int ans = 0; 
    for (int i = 0; i <= n; ++i) {
      ans = max(ans, f[1][i][0]);
    }
    cout << ans << '\n';
  }
}

namespace solveB {
  const int M = 30; 
  const int kM = M + 2;
  int f[kN][kM][kM], hat[kN];

  void dfs (int u) {
    siz[u] = 1; 
    f[u][0][0] = 0; 
    f[u][0][1] = f[u][1][0] = f[u][1][1] = -inf;
    hat[u] = 1; 
    for (auto v : e[u]) {
      dfs(v);
      int nxt = min(M, hat[u] + siz[v]);
      if (nxt != hat[u]) {
        for (int i = 0; i <= nxt; ++i) {
          for (int j = hat[u] + 1; j <= nxt; ++j) {
            f[u][i][j] = f[u][j][i] = -inf;
          }
        }
      }
      for (int i = hat[u]; ~i; --i) {
        for (int j = hat[u]; ~j; --j) {
          int lst = f[u][i][j];
          for (int k = hat[v]; ~k; --k) {
            for (int l = hat[v]; ~l; --l) {
              chkmax(f[u][max(i, k)][j + l], lst + f[v][k][l]);
            } 
          }
        }
      }
      hat[u] = nxt;
      siz[u] += siz[v];
    }
    for (int i = 0; i <= hat[u]; ++i) {
      for (int j = 1; j <= hat[u]; ++j) {
        chkmax(f[u][i + 1][j - 1], f[u][i][j]);
      }
    }
    for (int i = hat[u]; ~i; --i) {
      for (int j = hat[u]; ~j; --j) {
        chkmax(f[u][i + 1][j], f[u][i][j] + i + 1);
        chkmax(f[u][i][j + 1], f[u][i][j] + i);
      }
    }
  }

  void main () {
    dfs(1);
    int ans = 0; 
    for (int i = 0; i <= min(M, n); ++i) {
      ans = max(ans, f[1][i][0]);
    }
    cout << ans << '\n';
  }
}

void fakemain () {
  cin >> n >> m; 
  for (int i = 1; i <= n; ++i) {
    vector<int>().swap(e[i]);
  }
  for (int i = 2; i <= n; ++i) {
    cin >> fa[i];
    e[fa[i]].push_back(i);
  }
  if (n <= 360) return solveA::main();
  else return solveB::main();
}

int main () {
  file();
  cin.tie(0)->sync_with_stdio(0);
  int t;
  cin >> t;
  while (t--) fakemain();
  return 0; 
}