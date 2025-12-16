#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define Cout cout <<
#define Endl << '\n'
#define W << ' ' <<
namespace YJDsoCute {
  const int N = 8003;
  vector<int> e[N];
  int n, m, siz[N];
  namespace nleq360 {
    // const int N = 400;
    vector<vector<ll>> dp[N];
    int hson[N], top[N];
    void init(int x) {
      siz[x] = 1, hson[x] = 0;
      for(auto v : e[x]) {
        init(v), siz[x] += siz[v];
        if(siz[v] > siz[hson[x]])
          hson[x] = v;
      }
    }
    void get(int x, int fa = 0) {
      if(hson[fa] == x) top[x] = top[fa];
      else top[x] = x;
      for(auto v : e[x]) get(v, x);
    }
    void dfs(int x) {
      siz[x] = 0; int s = 2;
      for(auto v : e[x]) dfs(v), s += siz[v];
      auto&g = dp[x];
      vector<ll> tmp; tmp.assign(s, 0);
      g.assign(s, tmp); int mx = 0;
      sort(e[x].begin(), e[x].end(), [&](int x, int y){
        return siz[x] < siz[y];
      });
      for(auto v : e[x]) {
        for(int k = siz[x]; k >= 0; k--)
          for(int j = 0; j <= siz[v]; j++)
            for(int i = 1; i <= min({mx, siz[v]}); i++)
              g[i][k + j] = max(g[i][k + j], g[i][k] + dp[v][0][j]);
        for(int k = siz[x]; k >= 0; k--)
          for(int j = 0; j <= siz[v]; j++)
            for(int i = 1; i <= j; i++)
              g[i][k + j] = max(g[i][k + j], g[0][k] + dp[v][i][j]);
        mx = max(mx, siz[v]);
        for(int k = siz[x]; k >= 0; k--)
          for(int j = 0; j <= siz[v]; j++)
            g[0][k + j] = max(g[0][k + j], g[0][k] + dp[v][0][j]);
        siz[x] += siz[v];
      }
      siz[x] += 1;
      for(int i = 1; i <= siz[x]; i++)
        for(int j = i; j <= siz[x]; j++)
          dp[x][i][j] = max(dp[x][i][j], dp[x][i - 1][j - 1]);
      for(int i = 0; i <= siz[x]; i++)
        for(int j = i; j <= siz[x]; j++)
          dp[x][i][j] += i;
      for(int i = siz[x] - 1; i >= 0; i--)
        for(int j = i; j <= siz[x]; j++)
          dp[x][i][j] = max(dp[x][i][j], dp[x][i + 1][j]);
    }
    void solve() {
      init(1), get(1), dfs(1);
      Cout dp[1][0][n] Endl;
    }
  }
  namespace otherwise {
    // const int N = 400;
    vector<vector<ll>> dp[N];
    int hson[N], top[N];
    void init(int x) {
      hson[0] = N;
      siz[x] = 1, hson[x] = 0;
      for(auto v : e[x]) {
        init(v), siz[x] += siz[v];
        if(siz[v] < siz[hson[x]])
          hson[x] = v;
      }
    }
    void get(int x, int fa = 0) {
      if(hson[fa] == x) top[x] = top[fa];
      else top[x] = siz[x];
      for(auto v : e[x]) get(v, x);
    }
    void dfs(int x) {
      auto&g = dp[x];
      siz[x] = 0;
      for(auto v : e[x]) dfs(v);
      if(hson[x]) g = move(dp[hson[x]]), siz[x] = siz[hson[x]];
      else {
        int s = top[x] + 1;
        vector<ll> tmp; tmp.assign(s, 0);
        g.assign(s, tmp);
      }
      int mx = 0;
      sort(e[x].begin(), e[x].end(), [&](int x, int y){
        return siz[x] < siz[y];
      });
      for(auto v : e[x]) {
        if(v == hson[x]) continue;
        for(int k = siz[x]; k >= 0; k--)
          for(int j = siz[v]; j >= 0; j--)
            for(int i = 1; i <= min({mx, siz[v]}); i++)
              g[i][k + j] = max(g[i][k + j], g[i][k] + dp[v][0][j]);
        for(int k = siz[x]; k >= 0; k--)
          for(int j = siz[v]; j >= 0; j--)
            for(int i = 1; i <= j; i++)
              g[i][k + j] = max(g[i][k + j], g[0][k] + dp[v][i][j]);
        mx = max(mx, siz[v]);
        for(int k = siz[x]; k >= 0; k--)
          for(int j = siz[v]; j >= 0; j--)
            g[0][k + j] = max(g[0][k + j], g[0][k] + dp[v][0][j]);
        siz[x] += siz[v];
      }
      siz[x] += 1;
      if(siz[x] == siz[hson[x]] + 1 && 0) {
        for(int i = siz[x] - 1; i <= siz[x]; i++)
          for(int j = i; j <= siz[x]; j++)
            dp[x][i][j] = max(dp[x][i][j], dp[x][i - 1][j - 1]);
        for(int i = siz[x] - 1; i <= siz[x]; i++)
          for(int j = i; j <= siz[x]; j++)
            dp[x][i][j] += i;
        for(int i = siz[x]; i >= siz[x] - 1; i--)
          for(int j = i; j <= siz[x]; j++)
            dp[x][i][j] = max(dp[x][i][j], dp[x][i + 1][j]);
      } else {
        for(int i = 1; i <= siz[x]; i++)
          for(int j = i; j <= siz[x]; j++)
            dp[x][i][j] = max(dp[x][i][j], dp[x][i - 1][j - 1]);
        for(int i = 0; i <= siz[x]; i++)
          for(int j = i; j <= siz[x]; j++)
            dp[x][i][j] += i;
        for(int i = siz[x] - 1; i >= 0; i--)
          for(int j = i; j <= siz[x]; j++)
            dp[x][i][j] = max(dp[x][i][j], dp[x][i + 1][j]);
      }
    }
    void solve() {
      init(1), get(1), dfs(1);
      Cout dp[1][0][n] Endl;
    }
  }
  int main() {
    int T; cin >> T;
    while(T--) {
      cin >> n >> m;
      for(int i = 2; i <= n; i++) {
        int fa; cin >> fa;
        e[fa].push_back(i);
      }
      #ifdef LOCAL
        otherwise :: solve();
      #else
      if(n <= 360 || m <= 50)
        nleq360 :: solve();
      else
        otherwise :: solve();
      #endif
      for(int i = 1; i <= n; i++)
        e[i].clear();
    }
    return 0;
  }
}
#ifdef LOCAL
#undef int
int main(int argc, char*argv[]) {
  if(argc >= 3) {
    freopen(argv[1], "r", stdin);
    freopen(argv[2], "w", stdout);
  }
  YJDsoCute::main();
  return 0;
}
#else
signed main(int argc, char*argv[]) {
  ios::sync_with_stdio(0), cin.tie(0);
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  YJDsoCute::main();
  return 0;
}
#endif
/*
g++ -o o tree.cpp -O2 -DLOCAL -Wall
*/