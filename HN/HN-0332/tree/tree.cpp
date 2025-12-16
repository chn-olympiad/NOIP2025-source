#include<bits/stdc++.h>

using namespace std;

const int N = 8e3 + 5;
const int M = 363;
const int INF = 5e7;

vector<int> g[N];
int T, n, m, ans, dp[M][M][M], tmp[M][M], siz[N];

mt19937 rnd(time(0));

bool checkin(int x, int y, int a, int b){
  return min(y, b) >= max(x, a) - 1;
}

bool cmp(int x, int y){
  return siz[x] < siz[y];
}

void dfs(int x, int fa){
  siz[x] = 1;
  dp[x][1][0] = max(dp[x][1][0], 0);
  dp[x][0][1] = max(dp[x][0][1], 0);
  for(int v : g[x]){
    if(v != fa){
      dfs(v, x);
      for(int a = 0; a <= siz[x]; a++){
        for(int b = 0; b <= siz[x]; b++){
          tmp[a][b] = dp[x][a][b];
        }
      }
      for(int a = 0; a <= siz[x]; a++){
        for(int b = 0; b <= siz[x]; b++){
          for(int c = 0; c <= siz[v]; c++){
            for(int d = 0; d <= siz[v]; d++){
              dp[x][max(a, c)][b + d] = max(dp[x][max(a, c)][b + d], tmp[a][b] + dp[v][c][d]);
            }
          }
        }
      }
      siz[x] += siz[v];
    }
  }
  //cout << x << ' ' << dp[x][1][0] << ' ' << dp[x][0][1] << ' ' << dp[x][2][0] << '\n';
  //cout << dp[x][1][2] << '\n';
  for(int a = 0; a <= siz[x]; a++){
    for(int b = 1; b <= siz[x]; b++){
      dp[x][a + 1][b - 1] = max(dp[x][a + 1][b - 1], dp[x][a][b]);
    }
  }
  //cout << x << ' ' << dp[x][1][0] << ' ' << dp[x][0][1] << ' ' << dp[x][2][0] << '\n';
  for(int a = 0; a <= siz[x]; a++){
    for(int b = 0; b <= siz[x]; b++){
      dp[x][a][b] += a;
    }
  }
  //cout << x << ' ' << dp[x][1][0] << ' ' << dp[x][0][1] << ' ' << dp[x][2][0] << '\n';
}

void Solve(){
  cin >> n >> m;
  for(int i = 1; i <= n; i++) g[i].clear();
  for(int i = 2, x; i <= n; i++){
    cin >> x;
    g[x].push_back(i);
  }
  for(int i = 1; i <= n; i++){
    for(int j = 0; j <= n; j++){
      for(int k = 0; k <= n; k++){
        dp[i][j][k] = -INF;
      }
    }
  }
  dfs(1, 0);
  ans = 0;
  for(int i = 0; i <= n; i++){
    for(int j = 0; j <= n; j++) ans = max(ans, dp[1][i][j]);
  }
  cout << ans << '\n';
}

int main(){
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  for(cin >> T; T--; Solve()){
  }
  return 0;
}
