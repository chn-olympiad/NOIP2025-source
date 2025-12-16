#include<bits/stdc++.h>

using namespace std;

using LL = long long;

const int N = 370;

int n, m, p[N], sz[N];
LL ans, dp[N][N][N], f[N][N];
vector<int>g[N];

void Solve(){
  cin >> n >> m;
  for(int i = 1; i <= n; ++i)g[i].clear();
  for(int i = 2; i <= n; ++i){
    cin >> p[i];
    g[p[i]].push_back(i);
  }
  for(int i = 1; i <= n; ++i){
    for(int j = 0; j <= n; ++j){
      for(int k = 0; k <= n; ++k){
        dp[i][j][k] = -1e18;
      }
    }
  }
  for(int i = n; i; --i){
    sz[i] = 1;
    dp[i][0][1] = dp[i][1][0] = 0;
    for(auto v : g[i]){
      for(int j = 0; j <= n; ++j){
        for(int k = 0; k <= n; ++k){
          f[j][k] = 0;
        }
      }
      for(int j1 = 0; j1 <= sz[i]; j1++){
        for(int k1 = 0; k1 <= sz[i]; k1++){
          for(int j2 = 0; j2 <= sz[v]; j2++){
            for(int k2 = 0; k2 <= sz[v]; k2++){
              f[max(j1, j2)][k1 + k2] = max(f[max(j1, j2)][k1 + k2], dp[i][j1][k1] + dp[v][j2][k2]);
              f[j1 + k2][k1] = max(f[j1 + k2][k1], dp[i][j1][k1] + dp[v][j2][k2]);
              f[j2 + k1][k2] = max(f[j2 + k1][k2], dp[i][j1][k1] + dp[v][j2][k2]);
            }
          }
        }
      }
      for(int j = 0; j <= n; ++j){
        for(int k = 0; k <= n; ++k){
          dp[i][j][k] = f[j][k];
        }
      }
      sz[i] += sz[v];
    }
    for(int j = 0; j <= n; ++j){
      for(int k = 0; k <= n; k++){
        dp[i][j][k] += j;
      }
    }
  }
  ans = -1e18;
  for(int i = 0; i <= n; ++i){
    for(int j = 0; j <= n; ++j){
      ans = max(ans, dp[1][i][j]);
    }
  }
  cout << ans << '\n';
}

int main(){
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  int T;
  for(cin >> T; T--; Solve()){
  }
  return 0;
}
