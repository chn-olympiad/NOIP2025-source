#include<bits/stdc++.h>

using i64 = long long;

template<typename T> void chmin(T& lhs, T rhs){ if(rhs < lhs) lhs = rhs; }
template<typename T> void chmax(T& lhs, T rhs){ if(rhs > lhs) lhs = rhs; }
template<typename T> int sz(T& a){ return (int)a.size(); }

void OF(std::string name){
  assert(freopen((name + ".in").c_str(), "r", stdin));
  assert(freopen((name + ".out").c_str(), "w", stdout));
}

using DP = std::vector<std::vector<i64> >;

int n, limit;
std::vector<std::vector<int> > adj;
void input(){
  std::cin >> n >> limit;
  adj.assign(n, {});
  for(int i = 1; i < n; i++){
    int f;
    std::cin >> f;
    --f;
    adj[f].push_back(i);
  }
}

std::vector<int> size;
void dfs0(int u){
  size[u] = 1;
  for(int v : adj[u]){
    dfs0(v);
    size[u] += size[v];
  }
}

DP dfs(int u){
  DP dp(2, std::vector<i64>(2, -1));
  dp[1][0] = 0;
  dp[0][1] = 0;
  int S = 1;
  for(int v : adj[u]){
    DP cur = dfs(v);
    DP ndp(S + size[v] + 1, std::vector<i64>(S + size[v] + 1, -1));
    for(int mex = 0; mex <= S; mex++){
      std::vector<i64> dpp(size[v] + 1, -1);
      for(int nmex = 0; nmex <= std::min(mex, size[v]); nmex++){
        for(int nfree = 0; nfree <= size[v]; nfree++) if(cur[nmex][nfree] != -1){
          chmax(dpp[nfree], cur[nmex][nfree]);
        }
      }
      for(int nfree = 0; nfree <= size[v]; nfree++) if(dpp[nfree] != -1) {
        for(int free = 0; free <= S; free++) if(dp[mex][free] != -1) {
          chmax(ndp[mex][free + nfree], dp[mex][free] + dpp[nfree]);
        }
      }
    }
    for(int nmex = 0; nmex <= size[v]; nmex++){
      std::vector<i64> dpp(S + 1, -1);
      for(int mex = 0; mex <= std::min(nmex, S); mex++){
        for(int free = 0; free <= S; free++) if(dp[mex][free] != -1){
          chmax(dpp[free], dp[mex][free]);
        }
      }
      for(int nfree = 0; nfree <= size[v]; nfree++) if(cur[nmex][nfree] != -1){
        for(int free = 0; free <= S; free++) if(dpp[free] != -1) {
          chmax(ndp[nmex][free + nfree], cur[nmex][nfree] + dpp[free]);
        }
      }
    }
    dp = ndp;
    S += size[v];
  }
  for(int mex = 0; mex <= S; mex++){
    for(int free = 0; free <= S; free++) if(dp[mex][free] != -1) {
      if(free - 1 >= 0 and mex + 1 <= S) chmax(dp[mex + 1][free - 1], dp[mex][free]);
      dp[mex][free] += mex;
    }
  }
  return dp;
}

i64 ans;
void solve(){
  size.assign(n, 0);
  dfs0(0);
  auto res = dfs(0);
  ans = 0;
  for(int mex = 0; mex <= n; mex++){
    for(int free = 0; free <= n; free++){
      chmax(ans, res[mex][free]);
    }
  }
}

void output(){
  std::cout << ans << "\n";
}

int main(){
  OF("tree");

  std::ios::sync_with_stdio(0);
  std::cin.tie(0);

  int T = 1;
  std::cin >> T;
  for(int t = 0; t < T; t++){
    input();
    solve();
    output();
    std::cerr << t << "\n";
  }

  return 0;
}