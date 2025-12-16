#include <bits/stdc++.h>
using namespace std;
void File(){
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
}
const int INF = -1e8;
const int kN = 8003;
vector<int> ve[kN];
int ans, a[kN], n, m, p[kN];
namespace solve1{
  int dp[18][(1 << 19)], g[(1 << 19) + 3], g2[(1 << 19) + 3];
  vector<int> ve[18];
  int pre[(1 << 19) + 3];
  void dfs(int x){
    for(int j = 0; j < (1 << (n + 1)); j++) g2[j] = dp[x][j] = INF;
    bool fg = 0;
    for(int to : ve[x]){
      dfs(to);
      if(!fg){
        for(int j = 0; j < (1 << (n + 1)); j++) g2[j] = dp[to][j];
        fg = 1;
      }
      else{
        for(int j = 0; j < (1 << (n + 1)); j++) g[j] = g2[j], g2[j] = INF;
        g[0] = g2[0] = 0;
        for(int j = 0; j < (1 << (n + 1)); j++){
          for(int k = 0; k < (1 << (n + 1)); k++){
            int y = j | k;
            g2[y] = max(g2[y], g[j] + dp[to][k]);
          }
        }
      }
    }
    for(int j = 0; j < (1 << (n + 1)); j++){
      for(int l = 0; l <= n; l++){
        int y = j | (1 << l);
        dp[x][y] = max(dp[x][y], g2[j] + pre[y]);
      }
    }
    for(int j = 1; j <= n; j++) dp[x][1 << j] = max(dp[x][1 << j], 0);
    dp[x][1] = max(dp[x][1], 1);
  }
  void main(){
    for(int i = 0; i < n; i++) ve[i].clear();
    for(int i = 1; i < n; i++) ve[p[i]].push_back(i);
    for(int i = 0; i < (1 << (n + 1)); i++){
      pre[i] = 0;
      for(int j = 0; j <= n; j++){
        if((i >> j) & 1 ^ 1){
          pre[i] = j; break;
        }
      }
    }
    dfs(0);
    int mx = 0;
    for(int j = 0; j < (1 << (n + 1)); j++){
      mx = max(mx, dp[0][j]);
    }
    cout << mx << '\n';
    return ;
  }
}
void solve(){
  cin >> n >> m;
  for(int i = 1; i < n; i++){
    cin >> p[i];
    p[i]--;
  }
  if(n <= 18){
    solve1::main(); return ;
  }
}
signed main(){
  File();
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  int T = 1;
  cin >> T; T = 1;
  while(T--) solve();
  return 0;
}