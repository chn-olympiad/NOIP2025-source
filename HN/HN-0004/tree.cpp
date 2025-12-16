#include <bits/stdc++.h>
using namespace std;

const int kN = 365;
int n, m;
int fa[kN], siz[kN];
int f[kN][kN][kN], tmp[kN][kN];
vector<int> son[kN];

void Solve() {
  cin >> n >> m;
  fill_n(son, n + 3, vector<int> {});
  memset(f, 0xcf, sizeof(f));
  for(int i = 2; i <= n; i++) {
    cin >> fa[i];
    son[fa[i]].push_back(i);
  }
  for(int i = n; i; i--) {
    if(son[i].empty()) {
      siz[i] = 1;
      f[i][0][0] = f[i][1][0] = 0;
      f[i][0][1] = 1;
    }else {
      siz[i] = 1;
      f[i][0][0] = f[i][1][0] = 0;
      for(int to : son[i]) {
        memcpy(tmp, f[i], sizeof(f[i]));
        memset(f[i], 0xcf, sizeof(f[i]));
        for(int c = 0; c <= siz[i]; c++) {
          for(int d = 0; d <= siz[to]; d++) {
            for(int x = 0; x + c <= siz[i] + 1; x++) {
              for(int y = 0; y + d <= siz[to] + 1; y++) {
                f[i][c + d][max(x, y)] = max(f[i][c + d][max(x, y)], tmp[c][x] + f[to][d][y]);
              }
            }
          }
        }
        siz[i] += siz[to];
      }
      for(int j = siz[i]; j; j--) {
        for(int v = 0; v <= siz[i]; v++) {
          f[i][j - 1][v + 1] = max(f[i][j - 1][v + 1], f[i][j][v]);
        }
      }
      for(int j = 0; j <= siz[i]; j++) {
        for(int v = 0; v <= n + 1; v++) {
          f[i][j][v] += v;
        }
      }
    }
  }
  int res = 0;
  for(int v = 0; v <= n + 1; v++) {
    res = max(res, f[1][0][v]);
  }
  cout << res << "\n";
}

int main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  int t;
  cin >> t;
  while(t--) Solve();
  return 0;
}