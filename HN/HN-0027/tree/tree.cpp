/*

*/
#include <bits/stdc++.h>

using namespace std;
using LL = long long;

const int MAXN = 8000 + 3;
const LL inf = -1e18;

int n, m;
vector<int> eg[MAXN];
LL tmp[4000][4000];
vector<vector<LL>> dp[MAXN];
int sz[MAXN];

inline void ckmax(LL &x, LL y){ x = max(x, y); }

LL sss = 0;

void m_dfs(int x, int dad){
  vector<vector<LL>> ().swap(dp[x]);
  sz[x] = 1;
  for(int nxt : eg[x]){
    m_dfs(nxt, x), sz[x] += sz[nxt];
  }
  // sss += sz[x];
  dp[x].assign(sz[x] + 1, vector<LL>());
  for(int i = 0; i <= sz[x]; i++) dp[x][i].assign(sz[x] + 1, -1e18);
}

void dfs(int x, int dad){
  vector<int> vt;
  sz[x] = 1, dp[x][0][1] = 0, dp[x][1][0] = 0;
  for(int nxt : eg[x]){
    dfs(nxt, x);
    for(int i = 0; i <= sz[x]; i++){
      for(int j = 0; j <= sz[x]; j++) tmp[i][j] = dp[x][i][j];
    }
    for(int j = sz[x]; j >= 0; j--){
      for(int h = sz[x]; h >= 0; h--){
        for(int i = sz[nxt]; i >= 0; i--){
          for(int k = sz[nxt]; k >= 0; k--){
            ckmax(dp[x][max(h, k)][i + j], tmp[h][j] + dp[nxt][k][i]);
          }
        }
      }
    }
    sz[x] += sz[nxt];
  }
  for(int i = sz[x]; i >= 0; i--){
    for(int h = 0; i + h <= sz[x]; h++){
      for(int k = 0; k <= h; k++){
        ckmax(dp[x][i + k][h - k], dp[x][i][h]);
      }
    }
  }
  for(int i = sz[x]; i >= 0; i--){
    for(int h = 0; i + h <= sz[x]; h++){
      dp[x][i][h] += i;
    }
  }
}

void work(){
  cin >> n >> m;
  for(int i = 1; i <= n; i++) eg[i].clear();
  for(int i = 2, dad; i <= n; i++){
    cin >> dad, eg[dad].push_back(i);
  }
  m_dfs(1, 0);
  dfs(1, 0);
  LL ans = 0;
  for(int i = 0; i <= n; i++){
    ckmax(ans, dp[1][i][0]);
  }
  cout << ans << "\n";
  // for(int i = 1; i <= n; i++){
  //   for(int j = 0; j <= sz[i]; j++){
  //     for(int h = 0; h <= sz[i]; h++) dp[i][j][h] = -1e18;
  //   }
  // }
}

int main(){
  ios::sync_with_stdio(0), cin.tie(0);
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  int T;
  cin >> T;
  // for(int i = 1; i <= 360; i++){
  //   for(int j = 0; j <= 360; j++){
  //     for(int h = 0; h <= 360; h++) dp[i][j][h] = -1e18;
  //   }
  // }
  while(T--){
    work();
  }
  return 0;
}